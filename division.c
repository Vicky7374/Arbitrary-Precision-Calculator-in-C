#include "header.h"

void remove_leading_zeros(Dlist **head, Dlist **tail)
{
    while (*head && (*head)->data == 0 && (*head)->next != NULL)
    {
        Dlist *del = *head;
        *head = (*head)->next;
        (*head)->prev = NULL;
        free(del);
    }
}

void division_function(Dlist* head1, Dlist* tail1, Dlist* head2, Dlist* tail2, Dlist** head3, Dlist** tail3)
{
    if (head1 == NULL || head2 == NULL)
        return;

    int sign = 1;

    // 1. Check and skip separate sign nodes locally (Case A)
    if (head1->data < 0)
    {
        sign = -sign;
        head1 = head1->next;
    }
    if (head2->data < 0)
    {
        sign = -sign;
        head2 = head2->next;
    }

   
    // 2. Skip leading zeros locally without freeing main()'s nodes
    while (head1->data == 0 && head1->next != NULL)
        head1 = head1->next;
    while (head2->data == 0 && head2->next != NULL)
        head2 = head2->next;

    // 3. Prevent infinite loop on division by zero
    if (head2->data == 0 && head2->next == NULL)
    {
        printf("Error: Division by zero\n");
        return;
    }

    // 4. If dividend < divisor, quotient is 0 (no negative sign)
    if (!greater_check_(head1, head2))
    {
        insert_last(head3, tail3, 0);
        return;
    }

    Dlist* temp = head1;
    Dlist* r1head = NULL;
    Dlist* r1tail = NULL;
    Dlist* reshead = NULL;
    Dlist* restail = NULL;

    insert_last(&r1head, &r1tail, temp->data);
    int started = 0;

    while (temp)
    {
        if (greater_check_(r1head, head2))
        { 
            started = 1;
            int count = 0;
            while (greater_check_(r1head, head2))
            {
                reshead = NULL;
                restail = NULL;
                subtraction_function(&r1head, &r1tail, &head2, &tail2, &reshead, &restail);
                delete_list_(&r1head, &r1tail);
                r1head = reshead;
                r1tail = restail;
                count++;
            }
            insert_last(head3, tail3, count);
        }
        else if (started) 
        {
            insert_last(head3, tail3, 0);
        }

        temp = temp->next;
        if (temp == NULL)
            break;

        insert_last(&r1head, &r1tail, temp->data); 
        remove_leading_zeros(&r1head, &r1tail);
    }

    delete_list_(&r1head, &r1tail);
    remove_leading_zeros(head3, tail3);

    // 5. Insert separate negative sign node at front if result is non-zero (Case A)
    if (sign == -1 && *head3 != NULL && (*head3)->data != 0)
    {
        (*head3)->data = -((*head3)->data);
    }
}

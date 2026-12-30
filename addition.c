#include "header.h"

void _remove_leading_zeros_(Dlist **head, Dlist **tail)
{
    while (*head && (*head)->data == 0 && (*head)->next != NULL)
    {
        Dlist *del = *head;
        *head = (*head)->next;
        (*head)->prev = NULL;
        free(del);
    }
}

void addition_function(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **head3, Dlist **tail3)
{
    if (*head1 == NULL || *head2 == NULL)
        return;

    // Check sign first
    int sign = 1;
    if ((*head1)->data < 0 && (*head2)->data >= 0) // -5 + 6=1 or -6 + 5=-1
    {
        dl_delete_first(head1, tail1); // deleting minus node
        _remove_leading_zeros_(head1, tail1);
        _remove_leading_zeros_(head2, tail2);

        if (greater_check_(*head1, *head2))
        {
            sign=-1; //-6 + 5 = -1
            subtraction_function(head1, tail1, head2, tail2, head3, tail3);
        } 
        else
        {
            subtraction_function(head2, tail2, head1, tail1, head3, tail3); //-5+6=1
        }
            
         if (sign == -1 && *head3 != NULL && (*head3)->data != 0)
            {
                (*head3)->data = -((*head3)->data);
            }
        return;
    }
    else if ((*head1)->data >= 0 && (*head2)->data < 0) // A + (-B) => A - B
    {
        dl_delete_first(head2, tail2); // deleting minus node
        _remove_leading_zeros_(head1, tail1);
        _remove_leading_zeros_(head2, tail2);

        if (greater_check_(*head1, *head2))
            subtraction_function(head1, tail1, head2, tail2, head3, tail3);//6 + -5=1
        else{
            subtraction_function(head2, tail2, head1, tail1, head3, tail3);
            sign=-1; // 5 + -6 = -1;
        }
        if (sign == -1 && *head3 != NULL && (*head3)->data != 0)
            {
                (*head3)->data = -((*head3)->data);
            }    

        return;
    }
    else if ((*head1)->data < 0 && (*head2)->data < 0) // -A + (-B) => -(A + B)
    {
        dl_delete_first(head1, tail1); // deleting minus node
        dl_delete_first(head2, tail2); // deleting minus node
        sign = -1;
    }

    // Use local pointers for traversal so *tail1 and *tail2 aren't lost
    Dlist *t1 = *tail1;
    Dlist *t2 = *tail2;
    int carry = 0;

    while (t1 && t2)
    {
        int num = t1->data + t2->data + carry;
        if (num > 9)
        {
            carry = 1;
            insert_first(head3, tail3, num % 10);
        }
        else
        {
            insert_first(head3, tail3, num);
            carry = 0;
        }

        t1 = t1->prev;
        t2 = t2->prev;
    }

    while (t1)
    {
        int num = t1->data + carry;
        if (num > 9)
        {
            carry = 1;
            insert_first(head3, tail3, num % 10);
        }
        else
        {
            insert_first(head3, tail3, num);
            carry = 0;
        }

        t1 = t1->prev;
    }

    while (t2)
    {
        int num = t2->data + carry;
        if (num > 9)
        {
            carry = 1;
            insert_first(head3, tail3, num % 10);
        }
        else
        {
            insert_first(head3, tail3, num);
            carry = 0;
        }

        t2 = t2->prev;
    }

    if (carry == 1) // Store leftover carry in result
        insert_first(head3, tail3, carry);

    _remove_leading_zeros_(head3, tail3);

    if (sign == -1 && *head3 != NULL && (*head3)->data != 0)
    {
        (*head3)->data = -((*head3)->data);
    }
}

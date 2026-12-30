#include"header.h"

void remove_leading_zero(Dlist **head, Dlist **tail)
{
    while (*head && (*head)->data == 0 && (*head)->next != NULL)
    {
        Dlist *del = *head;
        *head = (*head)->next;
        (*head)->prev = NULL;
        free(del);
    }
}

void multiplication_function(Dlist**head1,Dlist**tail1,Dlist**head2,Dlist**tail2,Dlist**head3,Dlist**tail3)
{
   if (*head1 == NULL || *head2 == NULL)
        return;

    int sign = 1;

    // 1. Strip sign nodes using double pointers (Case A)
    if ((*head1)->data < 0) //eg -5 * 5
    {
        sign = -sign;
        dl_delete_first(head1, tail1);
    }
    if ((*head2)->data < 0)//eg 5 * -5 or -5 * -5 
    {
        sign = -sign;
        dl_delete_first(head2, tail2);
    }

    if (*head1 == NULL || *head2 == NULL)
        return;

    // 2. Remove leading zeros AFTER stripping sign nodes
    remove_leading_zero(head1, tail1);
    remove_leading_zero(head2, tail2);

    // 3. Check for zero AFTER removing sign and leading zeros (handles -0 * 5 and 00 * 5)
    if (((*head1)->data == 0 && (*head1)->next == NULL) || ((*head2)->data == 0 && (*head2)->next == NULL))
    {
        insert_last(head3, tail3, 0);
        return;
    }

    Dlist *res1h = NULL, *res1t = NULL;
    Dlist *res2h = NULL, *res2t = NULL;
    Dlist *res3h = NULL, *res3t = NULL;

    Dlist *temp1 = *tail1;
    Dlist *temp2 = *tail2;
    int zerocount=0; // count for how many zero i have to insert
    int res;
    int x=1;
    while(temp2!=NULL)
    {
        zerocount++;
        int carry=0;
        while(temp1!=NULL && x==1) // taking x so this loop should run for one time only
        {
            res=(temp1->data*temp2->data)+carry;
        
            if(res>=10)
            {
                insert_first(&res1h,&res1t,res%10);
                carry=res/10;
            }else
            {
                insert_first(&res1h,&res1t,res);
                carry=0;
            }
            temp1=temp1->prev;
        }
        if(carry)//if carry left insert carry also
        insert_first(&res1h,&res1t,carry);
        x=0;
        for(int i=0;i<zerocount;i++)
            insert_first(&res2h,&res2t,0);
         temp2=temp2->prev;
         temp1=*tail1;
         carry=0;
        while(temp2!=NULL && temp1!=NULL)
        {
            res=(temp1->data*temp2->data)+carry;
        
            if(res>=10)
            {
                insert_first(&res2h,&res2t,res%10);
                carry=res/10;
            }else
            {
                insert_first(&res2h,&res2t,res);
                carry=0;
            }
            temp1=temp1->prev;
        }
        if(carry)//if carry left insert carry also
        insert_first(&res2h,&res2t,carry);
        res3h=NULL;res3t=NULL;
       
        addition_function(&res1h,&res1t,&res2h,&res2t,&res3h,&res3t);//adding above two result
        
        delete_list_(&res1h,&res1t);//making list empty for next res
        delete_list_(&res2h,&res2t);
        res1h=res3h; //storing result back to res1
        res1t=res3t;
        if(temp2==NULL || temp2->prev == NULL)
        break;
        //temp2=temp2->prev;
        temp1=*tail1;
    }
    *head3=res3h;  // store result
    *tail3=res3t;
    remove_leading_zero(head3,tail3);
    if (sign == -1 && *head3 != NULL && (*head3)->data != 0)
    {
        (*head3)->data = -((*head3)->data);
    }
}
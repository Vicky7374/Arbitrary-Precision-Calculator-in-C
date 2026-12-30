#include"header.h"

void remove_leading_zeros_(Dlist **head, Dlist **tail)
{
    while (*head && (*head)->data == 0 && (*head)->next != NULL)
    {
        Dlist *del = *head;
        *head = (*head)->next;
        (*head)->prev = NULL;
        free(del);
    }
}
int delete_list(Dlist **head, Dlist **tail)
{
    if(*head==NULL)
    return FAILURE;
    Dlist *temp=*head;
    Dlist *next_node=*head;
    while(temp)
    {
        next_node=temp->next;
        free(temp);
        temp=next_node;
    }
    *head=*tail=NULL;
    return SUCCESS;
}
void subtraction_function(Dlist**head1,Dlist**tail1,Dlist**head2,Dlist**tail2,Dlist**head3,Dlist**tail3)
{
    if(*head1==NULL || *head2==NULL)
    return;
    int sign=1;
    remove_leading_zeros_(head1,tail1);
    remove_leading_zeros_(head2,tail2);
    //first check sign
    if(((*head1)->data<0  && (*head2)->data>=0)) //when any one sign negative call addition
    {
        sign=-1;
        dl_delete_first(head1,tail2);
        addition_function(head1,tail1,head2,tail2,head3,tail3);
        if (sign == -1 && *head3 != NULL && (*head3)->data != 0)
        {
            (*head3)->data = -((*head3)->data);
        }
        return;            
    }else if(((*head1)->data>=0  && (*head2)->data<0))//when any one sign negative call addition
    {                                            // 10 - -5 =15 or 10 - -15 =25
        dl_delete_first(head2,tail2);
        addition_function(head1,tail1,head2,tail2,head3,tail3);
        return;      
    }else if((*head1)->data<0  && (*head2)->data<0)//eg -5 - -6 = 1
    {
        dl_delete_first(head1,tail1);// deleting -minus index
        dl_delete_first(head2,tail2);// deleting -minus index
        remove_leading_zeros_(head1,tail1);
        remove_leading_zeros_(head2,tail2);
        if(greater_check_(*head1,*head2)) // eg -555 - (-5) == -550
          sign=-1;
        else{//swap    eg -5 - -6 =1
            Dlist*temp=*tail1;
            *tail1=*tail2;
            *tail2=temp;
        }
    }
    else if(!greater_check_(*head1,*head2)) // then swap  5 - 55 = -50
    {
        Dlist*temp=*tail1;
        *tail1=*tail2;
        *tail2=temp;
        sign=-1;
    }
    int borrow=0,num;
    while(*tail1 && *tail2)
    {
        if(((*tail1)->data-borrow)<(*tail2)->data)
        {
            (*tail1)->data=(10+(*tail1)->data);
            num=((*tail1)->data-borrow)-(*tail2)->data;
            borrow=1;
            
        }else{
             num=((*tail1)->data-borrow)-(*tail2)->data;
             borrow=0;
        }
        
        insert_first(head3,tail3,num);
       
        *tail1=(*tail1)->prev;
        *tail2=(*tail2)->prev;
    }
    while(*tail1)
    {
        
             num=((*tail1)->data-borrow);
             if(borrow==1)
             borrow=0;
      
        insert_first(head3,tail3,num);
       
        *tail1=(*tail1)->prev;
       
    }
    
    remove_leading_zeros_(head3,tail3);
    if (sign == -1 && *head3 != NULL && (*head3)->data != 0)
    {
        (*head3)->data = -((*head3)->data);
    }
}

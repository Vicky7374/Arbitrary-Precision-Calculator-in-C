#include"header.h"

int delete_list_(Dlist **head, Dlist **tail)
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
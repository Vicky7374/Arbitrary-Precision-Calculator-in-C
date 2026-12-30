#include"header.h"

int insert_last(Dlist **head, Dlist **tail, int data)
{
    Dlist* new=malloc(sizeof(Dlist));
    if(new==NULL)
    {
        return FAILURE;
    }
    new->data=data;
    new->next=NULL;
    if(*head==NULL)
    {
        new->prev=NULL;
        *head=*tail=new;
        return SUCCESS;
    }else
    {
        new->prev=*tail;
        (*tail)->next=new;
        *tail=new;
        return SUCCESS;
    }
}
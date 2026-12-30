#include"header.h"

int insert_first(Dlist **head, Dlist **tail, int data)
{
    Dlist * new=malloc(sizeof(Dlist));
    if(new==NULL)
    return FAILURE;
    new->data=data;
    if(*head==NULL)
    {
        new->prev=NULL;
        new->next=NULL;
        *head=*tail=new;
    }else
    {
        new->prev=NULL;
        new->next=*head;
        (*head)->prev=new;
        *head=new;
    }
}
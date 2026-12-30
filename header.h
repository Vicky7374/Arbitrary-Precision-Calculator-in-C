#ifndef APC_H
#define APC_H
#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
#define SUCCESS 0
#define FAILURE -1
typedef struct node{
    struct node* prev;
    int data;
    struct node* next;
}Dlist;

void print_list(Dlist *head);
int validate_n_store(char*,Dlist**,Dlist**);
int insert_first(Dlist **head, Dlist **tail, int data);
void addition_function(Dlist**,Dlist**,Dlist**,Dlist**,Dlist**,Dlist**);
void subtraction_function(Dlist**,Dlist**,Dlist**,Dlist**,Dlist**,Dlist**);
void multiplication_function(Dlist**head1,Dlist**tail1,Dlist**head2,Dlist**tail2,Dlist**head3,Dlist**tail3);
void division_function(Dlist* head1,Dlist* tail1,Dlist* head2,Dlist* tail2,Dlist**head3,Dlist**tail3);
int  insert_last(Dlist **head, Dlist **tail, int data);
int delete_list_(Dlist **head, Dlist **tail);
int dl_delete_first(Dlist **head, Dlist **tail);
int greater_check_(Dlist *head1, Dlist *head2);


#endif
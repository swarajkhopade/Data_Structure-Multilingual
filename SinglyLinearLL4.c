////////////////////////////////////////////////////////////
//
// File Name   : SinglylinearLL2.c
// Description : program to Display the nodes
// Author      : Swaraj Bharat Khopade
// Date        : 16/12/2026
//
////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>


typedef struct node
{
    int data;
    struct node *next;  
} NODE , *PNODE , **PPNODE;

void InsertFirst(PPNODE first , int ino)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn -> next = NULL;
    newn -> data = ino;

    if (*first == NULL)
    {
        *first = newn;
    }

    else
    {
        newn -> next = *first;
        *first = newn;
    }
    
}

void display(PNODE first)
{
    while (first != NULL)
    {
        printf("| %d | ->", first -> data);
        first = first -> next;
    }
    printf("NULL\n");
    
}
int main()
{   
    PNODE head = NULL;

    InsertFirst(&head , 51);
    InsertFirst(&head , 21);
    InsertFirst(&head , 11);

    display(head);

    return EXIT_SUCCESS;
}
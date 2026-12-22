////////////////////////////////////////////////////////////
//
// File Name   : SinglylinearLL3.c
// Description : program to create InsertFirst function from 8 functions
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

    newn -> data = ino;
    newn -> next = *first;
    *first = newn;

}

int main()
{
    PNODE head = NULL;
    

    InsertFirst(&head , 51);
    InsertFirst(&head , 21);
    InsertFirst(&head , 11);

    printf("first node : %d\n", head -> data);

    return EXIT_SUCCESS;
}

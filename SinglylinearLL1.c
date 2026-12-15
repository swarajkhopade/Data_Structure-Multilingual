////////////////////////////////////////////////////////////
//
// File Name   : SinglylinearLL1.c
// Description : program to create one node and print the data
// Author      : Swaraj Bharat Khopade
// Date        : 15/12/2026
//
////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE , *PNODE , **PPNODE;


int main()
{
    PNODE head = NULL;

    head = (PNODE)malloc(sizeof(NODE));
    head -> data = 11;
    head -> next = NULL;

    printf("Node Data : %d\n", head -> data);

    free(head);

    return EXIT_SUCCESS;
}
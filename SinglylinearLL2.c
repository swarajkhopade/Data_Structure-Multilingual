////////////////////////////////////////////////////////////
//
// File Name   : SinglylinearLL2.c
// Description : program to create 2 nodes and connect with each other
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
    PNODE first = (PNODE)malloc(sizeof(NODE));
    PNODE second = (PNODE)malloc(sizeof(NODE));

    first -> data = 11;
    first -> next = second;

    second -> data = 21;
    second -> next = NULL;

    printf("| %d | -> | %d | -> NULL\n", first -> data , first -> next -> data);

    free(second);

    free(first);

    return EXIT_SUCCESS;
}

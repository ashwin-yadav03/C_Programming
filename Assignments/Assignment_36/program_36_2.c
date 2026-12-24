/*
    Function Name : SearchLastOcc
    Description   : Search last occurrence of a particular element
                    from singly linear linked list.
    Input         : Singly Linear Linked List, Integer
    Output        : Position of last occurrence of element.
    Date          : 23/12/2026
    Author        : Ashwin Vinayak Yadav
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

typedef struct node
{
    int Data;
    struct node *Next;
} NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Next = NULL;
    newn->Data = no;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

int SearchLastOcc(PNODE Head, int no)
{
    int iPos = 0;
    int iCount = 0;

    while(Head != NULL)
    {
        iCount++;

        if(Head->Data == no)
        {
            iPos = iCount;
        }

        Head = Head->Next;
    }

    return iPos;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 70);
    InsertFirst(&First, 30);
    InsertFirst(&First, 50);
    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);

    printf("Input linked list : |10|->|20|->|30|->|40|\n");
    
    iRet = SearchLastOcc(First, 30);

    printf("Last occurrence is at position: %d\n", iRet);

    return 0;
}
/*
    Function Name : InsertFirst
    Description   : Insert new node at first position.
    Input         : Address of Head, Integer
    Output        : Updated Linked List.
    Date          : 23/12/2026
    Author        : Ashwin Vinayak Yadav
*/

#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)

typedef struct node
{
    int Data;
    struct node *Next;
}NODE, *PNODE, **PPNODE;


void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Data = no;
    newn->Next = NULL;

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

/*
    Function Name : Addition
    Description   : Calculate addition of all elements from
                    singly linear linked list.
    Input         : Singly Linear Linked List.
    Output        : Addition of all elements.
    Date          : 23/12/2026
    Author        : Ashwin Vinayak Yadav
*/

int Addition(PNODE Head)
{
    int iSum = 0;

    while(Head != NULL)
    {
        iSum = iSum + Head->Data;

        Head = Head->Next;
    }

    return iSum;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);

    iRet = Addition(First);

    printf("Addition of all elements is: %d\n", iRet);

    return 0;
}


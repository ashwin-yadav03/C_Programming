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

int Minimum(PNODE Head)
{
    int iMin = 0;

    if(Head == NULL)
    {
        return -1;
    }

    iMin = Head->Data;

    while(Head != NULL)
    {
        if(Head->Data < iMin)
        {
            iMin = Head->Data;
        }

        Head = Head->Next;
    }

    return iMin;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 640);
    InsertFirst(&First, 240);
    InsertFirst(&First, 20);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    printf("Input linked list : |110|->|230|->|20|->|240|->|640|\n");

    iRet = Minimum(First);

    printf("Output            : %d\n", iRet);

    return 0;
}
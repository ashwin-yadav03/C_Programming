/*
    Function Name : InsertFirst
    Description   : Insert new node at first position.
    Input         : Address of Head, Integer
    Output        : Updated Linked List.
    Date          : 24/12/2026
    Author        : Ashwin Vinayak Yadav
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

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

/*
    Function Name : Reverse
    Description   : Reverse each element of singly linear
                    linked list.
    Input         : Singly Linear Linked List.
    Output        : Reversed elements of linked list.
    Date          : 23/12/2026
    Author        : Ashwin Vinayak Yadav
*/

void Reverse(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iRev = 0;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iRev = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iRev = (iRev * 10) + iDigit;

            iNo = iNo / 10;
        }

        Head->Data = iRev;

        Head = Head->Next;
    }
}

/*
    Function Name : Display
    Description   : Display all elements of linked list.
    Input         : Singly Linear Linked List.
    Output        : Display linked list.
    Date          : 23/12/2026
    Author        : Ashwin Vinayak Yadav
*/

void Display(PNODE Head)
{
    printf("Output            : ");

    while(Head != NULL)
    {
        printf("|%d|", Head->Data);

        if(Head->Next != NULL)
        {
            printf("->");
        }

        Head = Head->Next;
    }

    printf("\n");
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    printf("Input linked list : |11|->|28|->|17|->|41|->|6|->|89|\n");

    Reverse(First);

    Display(First);

    return 0;
}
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
    Function Name : SumDigit
    Description   : Display sum of digits of each element
                    from singly linear linked list.
    Input         : Singly Linear Linked List.
    Output        : Sum of digits of each element.
    Date          : 23/12/2026
    Author        : Ashwin Vinayak Yadav
*/

int SumDigit(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iSum = 0;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iSum = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;

            iNo = iNo / 10;
        }

        printf("%d ", iSum);

        Head = Head->Next;
    }

    return 0;
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 640);
    InsertFirst(&First, 240);
    InsertFirst(&First, 20);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    printf("Input linked list : |110|->|230|->|20|->|240|->|640|\n");

    printf("Output            : ");
    SumDigit(First);

    printf("\n");

    return 0;
}
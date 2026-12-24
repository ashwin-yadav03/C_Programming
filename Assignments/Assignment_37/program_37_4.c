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
    Function Name : SecMaximum
    Description   : Return second maximum element from singly
                    linear linked list.
    Input         : Singly Linear Linked List.
    Output        : Second maximum element.
    Date          : 23/12/2026
    Author        : Ashwin Vinayak Yadav
*/

int SecMaximum(PNODE Head)
{
    int iMax = 0;
    int iSecMax = 0;

    if(Head == NULL)
    {
        return -1;
    }

    iMax = Head->Data;
    iSecMax = -1;

    while(Head != NULL)
    {
        if(Head->Data > iMax)
        {
            iSecMax = iMax;
            iMax = Head->Data;
        }
        else if(Head->Data > iSecMax && Head->Data < iMax)
        {
            iSecMax = Head->Data;
        }

        Head = Head->Next;
    }

    return iSecMax;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    printf("Input linked list : |110|->|230|->|320|->|240|\n");

    iRet = SecMaximum(First);

    printf("Output            : %d\n", iRet);

    return 0;
}
/*
    Function Name : DisplayPrime
    Description   : Display all prime numbers from singly
                    linear linked list.
    Input         : Singly Linear Linked List.
    Output        : Display prime numbers.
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

/*
    Function Name : InsertFirst
    Description   : Insert new node at first position.
    Input         : Address of Head, Integer
    Output        : Updated Linked List.
    Date          : 23/12/2026
    Author        : Ashwin Vinayak Yadav
*/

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

int DisplayPrime(PNODE Head)
{
    int iCnt = 0;
    int iNo = 0;
    BOOL bFlag = TRUE;

    while(Head != NULL)
    {
        iNo = Head->Data;
        bFlag = TRUE;

        if(iNo <= 1)
        {
            bFlag = FALSE;
        }
        else
        {
            for(iCnt = 2; iCnt <= iNo/2; iCnt++)
            {
                if(iNo % iCnt == 0)
                {
                    bFlag = FALSE;
                    break;
                }
            }
        }

        if(bFlag == TRUE)
        {
            printf("%d ", iNo);
        }

        Head = Head->Next;
    }

    return 0;
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 22);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    printf("Input linked list : |11|->|20|->|17|->|41|->|22|->|89|\n");

    printf("Output            : ");
    DisplayPrime(First);

    printf("\n");

    return 0;
}
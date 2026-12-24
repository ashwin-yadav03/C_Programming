/*
    Function Name : SearchFirstOcc
    Description   : Search first occurrence of a particular element
                    from singly linear linked list.
    Input         : Singly Linear Linked List, Integer
    Output        : Position of first occurrence of element.
    Date          : 21/12/2026
    Author        : Ashwin Vinayak Yadav
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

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

int SearchFirstOcc(PNODE Head, int no)
{
    int iCnt = 1;

    while(Head != NULL)
    {
        if(Head->Data == no)
        {
            return iCnt;
        }

        iCnt++;
        Head = Head->Next;
    }

    return -1;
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

    iRet = SearchFirstOcc(First, 30);

    if(iRet == -1)
    {
        printf("Element not found\n");
    }
    else
    {
        printf("First occurrence found at position: %d\n", iRet);
    }

    return EXIT_SUCCESS;
}
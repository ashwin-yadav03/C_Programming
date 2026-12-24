/*
    Function Name : DisplayLarge
    Description   : This function displays the largest
                    digit of each element from singly
                    linear linked list.
    Input         : PNODE Head (Address of first node)
    Output        : Displays largest digit of each element.
    Date          : 24/12/2026
    Author        : Ashwin Vinayak Yadav
*/

#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void InsertLast(PPNODE first, int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }
}

void Display(PNODE Head)
{
    while(Head != NULL)
    {
        printf("|%d|->",Head->data);
        Head = Head->next;
    }

    printf("NULL\n");
}

void DisplayLarge(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iLarge = 0;

    while(Head != NULL)
    {
        iNo = Head->data;
        iLarge = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit > iLarge)
            {
                iLarge = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d ",iLarge);

        Head = Head->next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertLast(&First,11);
    InsertLast(&First,250);
    InsertLast(&First,532);
    InsertLast(&First,419);

    printf("Linked List is:\n");
    Display(First);

    printf("Largest digits are:\n");
    DisplayLarge(First);

    return 0;
}
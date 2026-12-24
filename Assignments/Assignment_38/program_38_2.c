/*
    Function Name : DisplayPallindrome
    Description   : This function displays all palindrome
                    elements from the singly linked list.
    Input         : PNODE Head (Address of first node)
    Output        : Displays all palindrome elements.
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

void DisplayPallindrome(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iRev = 0;

    while(Head != NULL)
    {
        iNo = Head->data;
        iRev = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iRev = (iRev * 10) + iDigit;
            iNo = iNo / 10;
        }

        if(Head->data == iRev)
        {
            printf("%d ",Head->data);
        }

        Head = Head->next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertLast(&First,11);
    InsertLast(&First,28);
    InsertLast(&First,17);
    InsertLast(&First,414);
    InsertLast(&First,6);
    InsertLast(&First,89);

    printf("Linked List is:\n");
    Display(First);

    printf("Palindrome elements are:\n");
    DisplayPallindrome(First);

    return EXIT_SUCCESS;
}
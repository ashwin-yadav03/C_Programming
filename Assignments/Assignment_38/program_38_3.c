/*
    Function Name : DisplayProduct
    Description   : This function displays the product
                    of all non-zero digits of each
                    element from singly linear linked list.
    Input         : PNODE Head (Address of first node)
    Output        : Displays product of digits.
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

void DisplayProduct(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iProduct = 1;

    while(Head != NULL)
    {
        iNo = Head->data;
        iProduct = 1;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit != 0)
            {
                iProduct = iProduct * iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d ",iProduct);

        Head = Head->next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertLast(&First,11);
    InsertLast(&First,20);
    InsertLast(&First,32);
    InsertLast(&First,41);

    printf("Linked List is:\n");
    Display(First);

    printf("Product of digits is:\n");
    DisplayProduct(First);

    return 0;
}
#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Used to display small characters
//  Input        : Integer
//  Output       : a b c d e f
//  Date         : 09/12/2026
//  Author       : Ashwin Vinayak Yadav
//
////////////////////////////////////////////////////////////

void Display(int iNo)
{
    if(iNo > 0)
    {
        Display(iNo - 1);
        printf("%c\t",'a' + iNo - 1);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}

#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Used to display 5 stars using recursion
//  Input        : None
//  Output       : * * * * *
//  Date         : 09/12/2026
//  Author       : Ashwin Vinayak Yadav
//
////////////////////////////////////////////////////////////
void Display()
{
    static int i = 1;

    if(i <= 5)
    {
        printf("*\t");
        i++;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}

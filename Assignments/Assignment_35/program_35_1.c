#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
//  Function Name: WhiteSpace
//  Description  : Used to count white spaces in a string
//  Input        : String
//  Output       : Number of white spaces
//  Date         : 09/12/2026
//  Author       : Ashwin Vinayak Yadav
//
////////////////////////////////////////////////////////////

int WhiteSpace(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if(*str == ' ')
    {
        return 1 + WhiteSpace(str + 1);
    }
    else
    {
        return WhiteSpace(str + 1);
    }
}

int main()
{
    char arr[50];
    int iRet = 0;

    printf("Enter string: ");
    scanf("%49[^\n]",arr);

    iRet = WhiteSpace(arr);

    printf("White spaces are: %d\n",iRet);

    return EXIT_SUCCESS;
}

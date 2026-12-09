#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
//  Function Name: Strlen
//  Description  : Used to count characters in a string
//  Input        : String
//  Output       : Number of characters
//  Date         : 09/12/2026
//  Author       : Ashwin Vinayak Yadav
//
////////////////////////////////////////////////////////////
int Strlen(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    return 1 + Strlen(str + 1);
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string: ");
    scanf("%19s",arr);

    iRet = Strlen(arr);

    printf("Number of characters: %d\n",iRet);

    return EXIT_SUCCESS;
}

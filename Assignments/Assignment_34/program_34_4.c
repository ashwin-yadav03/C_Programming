#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
//  Function Name: Fact
//  Description  : Used to calculate factorial of a number
//  Input        : Integer
//  Output       : Factorial
//  Date         : 09/12/2026
//  Author       : Ashwin Vinayak Yadav
//
////////////////////////////////////////////////////////////

int Fact(int iNo)
{
    if(iNo <= 1)
    {
        return 1;
    }

    return iNo * Fact(iNo - 1);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    iRet = Fact(iValue);

    printf("Factorial is: %d\n",iRet);

    return EXIT_SUCCESS;
}

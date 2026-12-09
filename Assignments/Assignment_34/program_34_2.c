#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
//  Function Name: Sum
//  Description  : Used to calculate summation of digits
//  Input        : Integer
//  Output       : Summation of digits
//  Date         : 09/12/2026
//  Author       : Ashwin Vinayak Yadav
//
////////////////////////////////////////////////////////////

int Sum(int iNo)
{
    if(iNo == 0)
    {
        return 0;
    }

    return (iNo % 10) + Sum(iNo / 10);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("Summation is: %d\n",iRet);

    return EXIT_SUCCESS;
}

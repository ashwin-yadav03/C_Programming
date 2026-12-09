#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
//  Function Name: Reverse
//  Description  : Used to reverse a number
//  Input        : Integer
//  Output       : Reverse number
//  Date         : 09/12/2026
//  Author       : Ashwin Vinayak Yadav
//
////////////////////////////////////////////////////////////

int Reverse(int iNo)
{
    static int iRev = 0;

    if(iNo != 0)
    {
        iRev = (iRev * 10) + (iNo % 10);
        Reverse(iNo / 10);
    }

    return iRev;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);

    printf("Reverse number is: %d\n",iRet);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////
// Function Name : Digits
// Description   : Displays all numbers containing exactly 3 digits.
// Input         : Array and its length
// Output        : Displays all three digit numbers
// Date          : 29/11/2026
// Author        : Ashwin Vinayak Yadav
//////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void Digits(int Arr[], int iLength)
{
    int iCnt = 0;
    int iNo = 0;
    int iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNo = Arr[iCnt];
        iCount = 0;

        if(iNo < 0)
        {
            iNo = -iNo;
        }

        if(iNo == 0)
        {
            iCount = 1;
        }

        while(iNo != 0)
        {
            iCount++;
            iNo = iNo / 10;
        }

        if(iCount == 3)
        {
            printf("%d ", Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    if(iSize <= 0)
    {
        printf("Invalid number of elements");
        return -1;
    }

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements :\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element : %d\n", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    printf("Three digit numbers are : ");

    Digits(p, iSize);

    free(p);

    return 0;
}
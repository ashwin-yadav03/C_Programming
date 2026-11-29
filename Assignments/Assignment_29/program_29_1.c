#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////
// Function Name : CountEven
// Description   : Counts frequency of even numbers in an array.
// Input         : Array and its length
// Output        : Returns frequency of even numbers
// Date          : 29/11/2026
// Author        : Ashwin Vinayak Yadav
//////////////////////////////////////////////////////////////////

int CountEven(int Arr[], int iLength)
{
    int iCnt = 0;
    int iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iCount++;
        }
    }

    return iCount;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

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

    iRet = CountEven(p, iSize);

    printf("Frequency of even numbers is : %d\n", iRet);

    free(p);

    return 0;
}

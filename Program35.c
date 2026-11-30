// accept an integer from the user and calculate the sum of all digits present in that number.
// 48967 ->7+6+9+8+4 ->34

#include <stdio.h>
#include <stdlib.h>

int SumDigits(int iNo)
{
    int iDigit = 0;
    int iSum = 0;
    
    if(iNo < 0)
    {
        iNo = -iNo;
    }
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
       
        iNo = iNo /10;
    }
    return iSum;
}
        
int main()
{
    int iValue = 0;
    int iRet = 0;


    printf("Enter number :\n");
    scanf("%d",&iValue);

    iRet = SumDigits(iValue);

    printf("Summation of Digits :%d\n",iRet);

    return EXIT_SUCCESS;
}

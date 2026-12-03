//This C program calculates the average of all digits in a given integer.
// 6457 -> 22  -> 5.5
// 734  -> 14  -> 4.66
// 45   -> 9   -> 4.5

#include <stdio.h>
#include <stdlib.h>

float AvrageDigits(int iNo)
{
    int iDigit = 0;
    int iSum = 0;
    int iCount=0;

    while(iNo != 0)
    {
       
        iDigit = iNo % 10;
        iCount++;
        iSum = iSum + iDigit;      
        
        iNo = iNo / 10;
    }

    return ((float)iSum/ iCount);
}
        
int main()
{
    int iValue = 0;
    float fRet = 0.0f;


    printf("Enter number :\n");
    scanf("%d",&iValue);

    fRet = AvrageDigits(iValue);

    printf("Number of Digits :%f\n",fRet);

    return EXIT_SUCCESS;
}

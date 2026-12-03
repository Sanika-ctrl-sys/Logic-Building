//This C program calculates the average of all digits in a given integer.
// 6457 -> 22  -> 5.5
// 734  -> 14  -> 4.66
// 45   -> 9   -> 4.5

// 6457 -> 22  -> 5.5
// 734  -> 14  -> 4.66
// 45   -> 9   -> 4.5

#include <stdio.h>
#include <stdlib.h>

int CountDigits(int iNo)
{
    int iDigit = 0 , iCount=0;
   
    
    if(iNo < 0)
    {
        iNo = -iNo;
    }
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iCount++;
        iNo = iNo /10;
    }
    return iCount;
}
int SumDigits(int iNo)
{
    int iDigit = 0 ,iSum = 0;
    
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

float AvrageDigits(int iTotal , int iFrequency)
{
    float fAns =0.0f;

    fAns =(float)iTotal /(float)iFrequency;

    return fAns;
  
}
        
int main()
{
    int iValue = 0 , iSum = 0 , iCount = 0;
    float fAvg = 0.0f;


    printf("Enter number :\n");
    scanf("%d",&iValue);

    iSum = SumDigits(iValue);
    iCount= CountDigits(iValue);

    fAvg = AvrageDigits(iSum ,iCount);  

    printf("Number of Digits: %d\n",iCount);
    printf("Summation of Digits: %d\n",iSum);
    printf("Avrage of Digits :%.2f\n",fAvg);

    return EXIT_SUCCESS;
}

/// float 

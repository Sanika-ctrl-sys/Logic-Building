//Write a C program to accept an integer from the user and display all the odd digits present in that number in reverse order.
// 8967  -> 9 7
// 4268  -> - - - - 
// 5799  -> 5 7 9 9

#include <stdio.h>
#include <stdlib.h>

void DisplayOddDigits(int iNo)
{
    int iDigit = 0;
    if(iNo < 0)
    {
        iNo = -iNo;
    }
    
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        if((iDigit %2) != 0)                 //if((iDigit %2) == 1)
        {
            printf("%d\n",iDigit);
        }
       
        iNo = iNo /10;
    }
}
int main()
{
    int iValue = 0;


    printf("Enter number :\n");
    scanf("%d",&iValue);

    DisplayOddDigits(iValue);

    return EXIT_SUCCESS;
}

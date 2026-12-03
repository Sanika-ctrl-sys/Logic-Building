//This C program accepts an integer from the user and displays numbers starting from the negative value of the given number up to its positive value, including zero.
//Numberline Pattern
/*
   Input  :4 

   Output :-4 -3 -2 -1 0 1 2 3 4

*/
#include <stdio.h>
#include <stdlib.h>

void Pattern(int iNo)
{
    int iCnt = 0;

    for(iCnt=-iNo; iCnt<=iNo ;iCnt++)          // O(2N)
    {
        printf("%d\t",iCnt);
    }
    printf("\n");
}
// time complexity :Order of 2N
int main()
{
    int iValue = 0;

    printf("Enter the Value :\n");
    scanf("%d",&iValue);
    
    Pattern(iValue);

    return EXIT_SUCCESS;
}
// time complexity depends on loop

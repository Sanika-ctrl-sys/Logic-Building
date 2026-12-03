//This C program accepts an integer from the user and displays numbers in descending order, starting from the given number up to zero.
/*
   Input  :4 

   Output :4 3 2 1 0

*/
#include <stdio.h>
#include <stdlib.h>

void Pattern(int iNo)
{
    int iCnt = 0;

    for(iCnt=iNo; iCnt>=0;iCnt--)
    {
        printf("%d\t",iCnt);
    }
    printf("\n");

}
int main()
{
    int iValue = 0;

    printf("Enter the Value :\n");
    scanf("%d",&iValue);
    
    Pattern(iValue);

    return EXIT_SUCCESS;
}

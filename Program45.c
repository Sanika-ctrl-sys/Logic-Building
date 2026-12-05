//Write a C program to print a rectangular pattern of stars (*) consisting of 3 rows and 4 columns.Each row should contain 4 stars separated by tab spaces.
/*
    input : 4
    Output:* * * *
           * * * *
           * * * *
*/
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int iCnt = 0;

    for(iCnt = 1; iCnt<=4; iCnt++)
    {
        printf("*\t");
    }
    printf("\n\n");

    for(iCnt = 1; iCnt<=4; iCnt++)
    {
        printf("*\t");
    }
    printf("\n\n");

    for(iCnt = 1; iCnt<=4; iCnt++)
    {
        printf("*\t");
    }
    printf("\n\n");

    return EXIT_SUCCESS;
}

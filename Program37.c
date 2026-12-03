//This program accepts an integer from the user and checks whether the given number is a palindrome.A palindrome number is a number that remains the same when its digits are reversed.
// Accept no from user and check whether pallindrome
//7007
//14341
//445447  not


#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool CheckPallindrome(int iNo) 
{
    int iDigit = 0 , iRev = 0;
    int iTemp = 0;

    iTemp = iNo;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;
        iNo =iNo /10;
    }
    if(iRev == iTemp)           // issue solve
    {
        return true;
    }
    else
    {
        return false;
    }
}    
int main()
{
    int iValue = 0 ;
    bool bRet = 0;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    bRet = CheckPallindrome(iValue);
    if(bRet == true)
    {
        printf("Number is PAlleindrome\n");
    }
    else
    {
        printf("Number is not PAlleindrome\n");
    }
    
    return EXIT_SUCCESS;
}


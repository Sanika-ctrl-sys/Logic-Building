// Dynamic memory allocation
#include <stdio.h>
#include <stdlib.h>

int Summation(int Arr[], int iLength)                                                                       
{
    int iCnt =0 , iSum = 0;

    for(iCnt = 0 ; iCnt < iLength ;iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    } 
    return iSum;
}
float Average(int Arr[], int iLength)                                                                       
{
    int iCnt =0 , iSum= 0 ;

    for(iCnt = 0 ; iCnt < iLength ;iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    } 
    return(float) (iSum / iLength);                          // (float)type coversion
}

int main()
{
    int *ptr = NULL;                           //ptr for dymanic allocation 
    int iSize = 0 , iCnt = 0 ;                 //iSize no of element      
    int iRet = 0;
    float fRet = 0.0f;

    printf("Enter the number of elements you want :\n");
    scanf("%d",&iSize);


    //step 1 :Allocate the memory
    ptr = (int *)malloc(sizeof(int)*iSize);
                        
    // step 2 : use the memory
    printf("Enter the elements :\n");

    for(iCnt = 0 ;iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Summation(ptr , iSize);
    printf("Addition of all elements :%d\n",iRet);
    
    fRet = Average(ptr , iSize);
    printf("Avrage is :%f\n",fRet);

    // step 3 : Free the memory
    free(ptr);

    return EXIT_SUCCESS;
}


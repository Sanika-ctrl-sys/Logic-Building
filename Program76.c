#include <stdio.h>
#include <stdlib.h>

void Display(int ptr[])                                           //pointer is internally treat as array
{
    printf("%d\n",*ptr);

    ptr++;
    printf("%d\n",*ptr);

    ptr++;
    printf("%d\n",*ptr);
    
    ptr++;
    printf("%d\n",*ptr);
    
}

int main()
{
    int Arr[3] = { 11,21,51};
    
    Display(Arr);          //Display(100);

    return EXIT_SUCCESS;
}


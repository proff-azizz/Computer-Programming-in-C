// we can use break in all types of loop 
#include <stdio.h>
#include <stdlib.h>
int main()
{
    for(int i=0; i<=10;i++)
    {
        if(i==5) break;
        printf("Value of i: %d\n",i);
        // exit(1);
    }
    printf("Hello\n");
    return 0;
}
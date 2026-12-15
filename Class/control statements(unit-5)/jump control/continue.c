// we can use continue in all types of loop 
#include <stdio.h>
int main()
{
    for(int i=0; i<=50;i++)
    {
        if(i==20) continue;
        printf("Value of i: %d\n",i);
    }
    return 0;
}
//skip multiples of 3:print all numbers from 1 to 30,using continue to skip any number that is divisible by 3
#include <stdio.h>
int main()
{
    for(int i=1;i<=30;i++)
    {
        if(i%3==0){
            continue;
        }
        else
        printf("%d\n",i);
    }
    return 0;
}
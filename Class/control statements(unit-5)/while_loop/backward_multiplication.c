// using while loop program to multiplication table of 2 in backward order from 10 to 1

#include <stdio.h>
int main()
{
    int n=2,i=10;

    while (i>=1)
    {
        printf("%d x %d = %d\n",n,i,n*i);
        i--;
    }
    return 0;
}
// multiplication table program 
#include <stdio.h>
int main()
{
    int first;
    printf("Enter a number you want multiplication table of :");
    scanf("%d",&first);
    for (int i=1;i<=10;i++)
    {

        printf("%d x %d = %d\n",first,i,first*i);
    }
    return 0;
}
//replace negative numbers with 0: read 7 integers into and array{1,2,3,-1,-2,-3,0} replace every negative number with 0 using a looop then print the modified array
#include <stdio.h>
int main()
{
    int arr[7]={1,2,3,-1,-2,-3,0};
   for(int i=0;i<7;i++)
   {
    if (arr[i]<0){
    arr[i]=0;
    }
   
   }
    for (int i=0;i<7;i++)
    {
    printf("%d",arr[i]);
    }
   
}
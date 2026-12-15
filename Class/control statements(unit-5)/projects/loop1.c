// Loop through numbers from 1 to 100 and print number that is divisible by both 7 and 9 then imeediately terminate loop using break
#include <stdio.h>
int main()
{
    
    for(int i=1;i<=100;i++){
    if(i%7==0 && i%9==0)
    {
        printf("%d\n",i);
        break;
    }
    
}
    return 0;
}
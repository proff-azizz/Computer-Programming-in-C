#include <stdio.h>
int main()
{

    // declaration of an array 
    int marks[4]={10,12,23,34}; //declaring array of 4 int
    //marks 
    printf("marks[4]: %d\n",marks[1]);
    for(int i=0;i<4;i++)
    {
        printf("marks[%d]: %d\n",i,marks[i]);
    }
    return 0;
}
#include <stdio.h>
int main()
{
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);
    if (age>150)
    {
        printf("NO way you are still alive at the age of %d\n", age);
    }
    else if (age<0)
    {
        printf("You are not born yet\n");
    }
    
    else if (age <40)
    {
        printf("Thank god you are still young\n");
    }
    else
    {
     printf("You are %d years old.\n", age);
    }
    
    return 0;
}
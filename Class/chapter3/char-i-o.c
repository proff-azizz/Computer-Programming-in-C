//Program to take character input from user and display it on screen
int main()
{
    char ch[10];
    printf("Enter a character: ");
    scanf("%s", &ch);
    printf("You Entered This character: %s", ch); //%s is used to print string since i had multiple characters
    return 0;
}
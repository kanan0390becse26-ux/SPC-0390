#include<stdio.h>
int main()
{
    char ch;
    printf("Enter a character: ");
    scanf("%c",&ch);
   if(ch >='A' && ch<='Z')
    
    printf("uppercase Aplhabet");

else if (ch>='a' && ch<='z')

printf("lowercase");

else
printf("Not an alphabet");


    
    return 0;
/*Create a program to check a number is
Armstrong or not using for loop.*/
#include <stdio.h>

int main()
{
    int n, rem, sum = 0, temp;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    for(; n > 0; n = n / 10)
    {
        rem = n % 10;
        sum = sum + rem * rem * rem;
    }

    if(sum == temp)
    {
        printf("It is an Armstrong number.");
    }
    else
    {
        printf("It is not an Armstrong number.");
    }

    return 0;
}

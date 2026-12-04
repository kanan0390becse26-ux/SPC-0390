/*Create a program to count the digits in a
number and then print the reverse of the
number also.*/

#include <stdio.h>

int main()
{
    int n, temp, digit, count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    while(n > 0)
    {
        digit = n % 10;
        count++;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of number = %d\n", reverse);

    return 0;
}

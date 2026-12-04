/*Write a program using ternary operator
to find the maximum Of three numbers.
Perform type casting between int, float,
and char types.*/

#include <stdio.h>

int main()
{
    int a, b, c, max;
    float x;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("\nMaximum number = %d\n", max);

    // Type casting
    x = (float)a;
    printf("\nInteger to Float = %.2f\n", x);

    x = 25.75;
    a = (int)x;
    printf("Float to Integer = %d\n", a);

    a = (int)ch;
    printf("Character to Integer = %d\n", a);

    return 0;
}

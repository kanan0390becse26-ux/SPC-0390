/*Write a program to demonstrate different data and type modifiers.
Print sizes using sizeof() and perform sample arithmetic operations.*/

#include <stdio.h>

int main()
{
    int a = 10;
    float b = 5.5;
    char c = 'A';
    double d = 12.3456;

    short int x = 20;
    long int y = 50000;

    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", b);
    printf("Character = %c\n", c);
    printf("Double = %lf\n", d);

    printf("\nSize of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(b));
    printf("Size of char = %zu byte\n", sizeof(c));
    printf("Size of double = %zu bytes\n", sizeof(d));
    printf("Size of short int = %zu bytes\n", sizeof(x));
    printf("Size of long int = %zu bytes\n", sizeof(y));

    printf("\nAddition = %d\n", a + x);
    printf("Subtraction = %d\n", a - x);
    printf("Multiplication = %.2f\n", a * b);
    printf("Division = %.2f\n", a / b);

    return 0;
}

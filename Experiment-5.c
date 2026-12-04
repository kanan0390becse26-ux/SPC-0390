/*Implement a program to perform relational, logical,arithmetic ,
assignment, increment/decrement, and bitwise operations. Display results clearly.*/

#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    printf("Arithmetic Operators\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    printf("\nRelational Operators\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);

    printf("\nLogical Operators\n");
    printf("AND = %d\n", a > 5 && b < 10);
    printf("OR = %d\n", a < 5 || b < 10);
    printf("NOT = %d\n", !(a > b));

    printf("\nAssignment Operator\n");
    a += 5;
    printf("a = %d\n", a);

    printf("\nIncrement and Decrement\n");
    a++;
    printf("After increment = %d\n", a);
    b--;
    printf("After decrement = %d\n", b);

    printf("\nBitwise Operators\n");
    printf("AND = %d\n", a & b);
    printf("OR = %d\n", a | b);
    printf("XOR = %d\n", a ^ b);
    printf("Left Shift = %d\n", a << 1);
    printf("Right Shift = %d\n", a >> 1);

    return 0;
}

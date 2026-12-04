/*Write a program using macros and preprocessor directives. Use #define to 
create constants and include stdio.h.Demonstrate the effect Of comments in
your code.*/
#include <stdio.h>

#define A 10
#define B 20

int main()
{
    int sum;

    sum = A + B;

    printf("Value of A = %d\n", A);
    printf("Value of B = %d\n", B);
    printf("Sum = %d\n", sum);

    // This is a single-line comment.

    /* This is a multi-line comment.
       Comments are not executed by the compiler. */

    // printf("Hello");

    printf("Program executed successfully.");

    return 0;
}

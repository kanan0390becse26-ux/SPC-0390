/*Declare variables Of different types (int,float, char) and Constants. Assign values
and print them. Experiment with naming conventions and scope*/
#include <stdio.h>

#define PI 3.14

int main()
{
    int age = 18;
    float marks = 85.5;
    char grade = 'A';

    const int roll_no = 25;

    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    printf("Roll Number = %d\n", roll_no);
    printf("Value of PI = %.2f\n", PI);

    return 0;
}


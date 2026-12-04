/*Create a program that calculates grades
based on marks using if-else and else-if
ladder. Implement a Switch-case for
displaying grade remarks.*/

#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if(marks >= 90)
    {
        grade = 'A';
    }
    else if(marks >= 80)
    {
        grade = 'B';
    }
    else if(marks >= 70)
    {
        grade = 'C';
    }
    else if(marks >= 60)
    {
        grade = 'D';
    }
    else
    {
        grade = 'F';
    }

    printf("\nYour Grade is: %c\n", grade);

    switch(grade)
    {
        case 'A':
            printf("Excellent work!");
            break;

        case 'B':
            printf("Very Good!");
            break;

        case 'C':
            printf("Good, keep it up!");
            break;

        case 'D':
            printf("You need to improve.");
            break;

        case 'F':
            printf("You have failed. Work harder.");
            break;

        default:
            printf("Invalid grade.");
    }

    return 0;
}

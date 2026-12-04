/*Write a C program to take user input Of
name, age, and marks in three subjects.
Print the details in a formatted•way.*/
#include <stdio.h>
int main()
{
    char name[20];
    int age;
    int m1, m2, m3, total;

    printf("Enter your name: ");
    scanf("%s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks of 3 subjects: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    total = m1 + m2 + m3;

    printf("\nStudent Details\n");
    printf("--------------------\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Marks in Subject 1: %d\n", m1);
    printf("Marks in Subject 2: %d\n", m2);
    printf("Marks in Subject 3: %d\n", m3);
    printf("Total Marks: %d\n", total);

    return 0;
}

/*Write the following programs using switch
case statement:
(i) TO check that an input alphabet is
vowel or consonant
(ii) To check whether a  number is positive negative or zero*/

#include <stdio.h>

int main()
{
    char ch;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch(ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("It is a vowel.");
            break;

        default:
            printf("It is a consonant.");
    }

    return 0;
}

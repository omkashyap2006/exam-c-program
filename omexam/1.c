#include <stdio.h>

int main() {
    char ch;

    printf("Enter an alphabet: ");

    if (scanf(" %c", &ch) != 1) {
        printf("Error reading input.\n");
        return 1;
    }

    switch (ch) {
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
            printf("The character '%c' is a VOWEL.\n", ch);
            break;

        default:
      
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
             
                printf("The character '%c' is a CONSONANT.\n", ch);
            } else {
               
                printf("'%c' is not an alphabet (letter).\n", ch);
            }
            break;
    }

    return 0;
}
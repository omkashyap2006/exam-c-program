#include <stdio.h>

int reverseThreeDigitNumber(int n) {
    int reversed = 0;
    int digit;

    digit = n % 10;
    reversed = reversed * 10 + digit;
    n = n / 10;

    digit = n % 10;
    reversed = reversed * 10 + digit;
    n = n / 10;

    digit = n % 10;
    reversed = reversed * 10 + digit;

    return reversed;
}

int main() {
    int number;
    int reversedNumber;

    printf("Enter a 3-digit number: ");
    scanf("%d", &number);

    if (number >= 100 && number <= 999) {
        reversedNumber = reverseThreeDigitNumber(number);
        printf("The reversed number is: %d\n", reversedNumber);
    } else {
        printf("Invalid input. Please enter exactly a 3-digit number.\n");
    }

    return 0;
}
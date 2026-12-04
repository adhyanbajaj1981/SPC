#include <stdio.h>

int main(void) {
    int wholeNumber = 10;
    short int smallNumber = 5;
    long int largeNumber = 100000L;
    unsigned int positiveNumber = 25U;
    float decimalNumber = 3.5f;
    double preciseNumber = 7.25;
    char letter = 'C';

    printf("Sizes in bytes on this system:\n");
    printf("int: %zu\n", sizeof(wholeNumber));
    printf("short int: %zu\n", sizeof(smallNumber));
    printf("long int: %zu\n", sizeof(largeNumber));
    printf("unsigned int: %zu\n", sizeof(positiveNumber));
    printf("float: %zu\n", sizeof(decimalNumber));
    printf("double: %zu\n", sizeof(preciseNumber));
    printf("char: %zu\n", sizeof(letter));

    printf("\nArithmetic examples:\n");
    printf("Addition: %d\n", wholeNumber + smallNumber);
    printf("Multiplication: %.2f\n", decimalNumber * preciseNumber);

    return 0;
}

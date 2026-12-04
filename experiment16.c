#include <stdio.h>

int main(void) {
    int number;

    printf("Enter an integer: ");
    scanf("%d", &number);

    switch ((number > 0) - (number < 0)) {
        case 1:
            printf("The number is positive.\n");
            break;
        case -1:
            printf("The number is negative.\n");
            break;
        default:
            printf("The number is zero.\n");
    }

    return 0;
}

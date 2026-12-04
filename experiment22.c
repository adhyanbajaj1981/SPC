#include <stdio.h>

int isPrime(int number) {
    if (number < 2)
        return 0;

    for (int divisor = 2; divisor <= number / divisor; divisor++)
        if (number % divisor == 0)
            return 0;

    return 1;
}

int main(void) {
    int start, end;

    printf("Enter interval start and end: ");
    scanf("%d %d", &start, &end);

    printf("Prime numbers: ");
    for (int number = start; number <= end; number++)
        if (isPrime(number))
            printf("%d ", number);

    printf("\n");
    return 0;
}

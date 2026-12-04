#include <stdio.h>

unsigned long long factorial(int n) {
    unsigned long long result = 1;
    for (int i = 2; i <= n; i++)
        result *= i;
    return result;
}

int isPrime(int n) {
    if (n < 2)
        return 0;

    for (int i = 2; i <= n / i; i++)
        if (n % i == 0)
            return 0;

    return 1;
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int n, a, b;

    printf("Enter a number from 0 to 20 for factorial: ");
    scanf("%d", &n);

    if (n >= 0 && n <= 20)
        printf("%d! = %llu\n", n, factorial(n));
    else
        printf("Number must be between 0 and 20.\n");

    printf("Enter a number to check for prime: ");
    scanf("%d", &n);
    printf("%d is %sprime.\n", n, isPrime(n) ? "" : "not ");

    printf("Enter two integers to swap: ");
    scanf("%d %d", &a, &b);
    swap(&a, &b);
    printf("After swapping: %d %d\n", a, b);

    return 0;
}

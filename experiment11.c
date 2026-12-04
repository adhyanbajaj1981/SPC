#include <stdio.h>

int main(void) {
    int n, i = 1;
    long long sum = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n < 1) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of the first %d natural numbers = %lld\n", n, sum);
    return 0;
}

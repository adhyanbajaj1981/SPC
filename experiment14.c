#include <stdio.h>

int main(void) {
    int n;
    long long first = 0, second = 1;

    printf("How many terms? ");
    scanf("%d", &n);

    if (n < 1 || n > 93) {
        printf("Enter a number from 1 to 93.\n");
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        printf("%lld", first);

        if (i < n)
            printf(" ");

        long long next = first + second;
        first = second;
        second = next;
    }

    printf("\n");
    return 0;
}

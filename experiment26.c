#include <stdio.h>

int main(void) {
    int n, values[100], found = 0;

    printf("How many integers (1-100)? ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
        return 1;

    printf("Enter the integers: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &values[i]);

    printf("Duplicate values: ");
    for (int i = 0; i < n; i++) {
        int seenBefore = 0;

        for (int k = 0; k < i; k++)
            if (values[k] == values[i])
                seenBefore = 1;

        if (seenBefore)
            continue;

        for (int j = i + 1; j < n; j++) {
            if (values[i] == values[j]) {
                printf("%d ", values[i]);
                found = 1;
                break;
            }
        }
    }

    if (!found)
        printf("none");

    printf("\n");
    return 0;
}

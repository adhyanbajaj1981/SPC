#include <stdio.h>

int main(void) {
    printf("continue skips 3; break stops at 7:\n");

    for (int i = 1; i <= 10; i++) {
        if (i == 3)
            continue;
        if (i == 7)
            break;
        printf("%d ", i);
    }

    printf("\n");

    int count = 1;
repeat:
    printf("%d ", count);
    count++;
    if (count <= 5)
        goto repeat;

    printf("\n");
    return 0;
}

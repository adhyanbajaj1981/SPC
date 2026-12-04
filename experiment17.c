#include <stdio.h>

int main(void) {
    /* Pattern a */
    for (int row = 1; row <= 6; row++) {
        for (int col = 1; col <= row; col++)
            printf("* ");
        printf("\n");
    }

    printf("\n");

    /* Pattern b: right-aligned triangle */
    for (int row = 1; row <= 6; row++) {
        for (int space = 1; space <= 6 - row; space++)
            printf("  ");
        for (int col = 1; col <= row; col++)
            printf("* ");
        printf("\n");
    }

    return 0;
}

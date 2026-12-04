#include <stdio.h>

int main(void) {
    int first = 0, second = 1;

    for (int i = 0; i < 10; i++) {
        printf("%d ", first);
        int next = first + second;
        first = second;
        second = next;
    }

    printf("\n");
    return 0;
}

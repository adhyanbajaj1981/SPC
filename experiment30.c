#include <stdio.h>

struct Distance {
    int feet;
    int inches;
};

int main(void) {
    struct Distance first, second, total;

    printf("Enter first distance (feet inches): ");
    scanf("%d %d", &first.feet, &first.inches);

    printf("Enter second distance (feet inches): ");
    scanf("%d %d", &second.feet, &second.inches);

    total.feet = first.feet + second.feet;
    total.inches = first.inches + second.inches;

    total.feet += total.inches / 12;
    total.inches %= 12;

    printf("Total distance: %d feet %d inches\n",
           total.feet, total.inches);
    return 0;
}

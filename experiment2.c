#include <stdio.h>

#define PI 3.14159  // A preprocessor macro that defines a constant

int main(void) {
    double radius = 5.0;
    double area = PI * radius * radius;

    /* This is a block comment.
       The next line prints the calculated area. */
    printf("PI = %.5f\n", PI);
    printf("Circle area = %.2f\n", area);

    return 0;
}

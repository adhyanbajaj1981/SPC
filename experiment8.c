#include <stdio.h>
#include <math.h>

int main(void) {
    double u = 4.0, a = 2.0, t = 3.0;
    double b = 5.0, c = 1.0;

    double V = u + a * t;
    double S = u * t + 0.5 * a * t * t;
    double T = 2.0 * a * b + 9.0 * c;
    double H = sqrt(b * b + 2.0 * a * c);

    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);

    return 0;
}

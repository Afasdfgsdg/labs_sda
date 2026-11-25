#include <stdio.h>

int main(void) {
    double x;
    double y;
    int defined = 1;

    printf("Enter x: ");
    if (scanf("%lf", &x) != 1) {
        printf("Invalid input.\n");
        return 0;
    }

    if ((x > -21.0 && x <= 3.0) || x > 12.0) {
        y = -14.0 * x - 20.0;
    } else if (x <= -41.0) {
        y = (13.0 * (x * x)) / 11.0 - 6.0;
    } else {
        defined = 0;
    }

    if (defined) {
        printf("y(%.6g) = %.6g\n", x, y);
    } else {
        printf("Function y(x) is not defined for x = %.6g.\n", x);
    }

    return 0;
}
В
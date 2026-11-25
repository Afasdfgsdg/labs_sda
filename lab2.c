#include <stdio.h>

int main(void) {
    int n;
    double x = 1.0 / 3.0;
    double dx = x - 1.0;
    double sum = 0.0;

    printf("Enter n (n >= 1): ");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Invalid input.\n");
        return 0;
    }

    for (int i = 1; i <= n; i++) {
        double sign = 1.0;
        for (int k = 1; k < i; k++) {
            sign = -sign;
        }

        double power = 1.0;
        for (int k = 1; k <= i; k++) {
            power *= dx;
        }

        double term = (sign * power) / (double)i;
        sum += term;
    }

    printf("S = %.10f\n", sum);
    return 0;
}1
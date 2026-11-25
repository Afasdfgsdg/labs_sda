#include <stdio.h>

int main(void) {
    int n;
    double x = 1.0 / 3.0;
    double dx = x - 1.0;
    double sum = 0.0;
    double num = dx; /* (-1)^(i+1) * (x - 1)^i для i = 1 */

    printf("Enter n (n >= 1): ");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Invalid input.\n");
        return 0;
    }

    for (int i = 1; i <= n; i++) {
        double term = num / (double)i;
        sum += term;

        /* Переход к числителю для следующей итерации: умножаем на -(x - 1) */
        num = -num * dx;
    }

    printf("S = %.10f\n", sum);
    return 0;
}2
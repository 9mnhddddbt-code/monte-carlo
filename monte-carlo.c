#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int sizes[] = {100, 1000, 10000, 100000, 1000000};
    printf("N        Pi        Integral\n");

    for (int k = 0; k < 5; k) {
        int n = sizes[k];
        int inside = 0;
        double sum = 0.0;
        srand(42);

        for (int i = 0; i < n; i) {
            double x = rand() / (RAND_MAX + 1.0);
            double y = rand() / (RAND_MAX + 1.0);
            if (x*x + y*y <= 1.0)
                inside;
        }
        double pi = 4.0 * inside / n;

        for (int i = 0; i < n; i) {
            double x = 2.0 * rand() / (RAND_MAX + 1.0);
            sum += x*x;
        }
        double integral = 2.0 * sum / n;
        printf("%-8d %.6f  %.6f\n", n, pi, integral);
    }
    return 0;
}

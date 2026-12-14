#include <stdio.h>
#include <math.h>

#define A    0.0
#define B    1.0
#define K    11
#define N    8
#define EPS  0.0001
#define MAX_TERMS 1000000

double f_exact(double x)
{
    return 0.25 * log((1.0 + x) / (1.0 - x)) + 0.5 * atan(x);
}

double series_n(double x, int n)
{
    double sum = 0.0;
    for (int i = 0; i <= n; i++) {
        sum += pow(x, 4 * i + 1) / (4 * i + 1);
    }
    return sum;
}

double series_eps(double x, double eps, int *terms)
{
    double sum = 0.0, term;
    int i = 0;
    do {
        term = pow(x, 4 * i + 1) / (4 * i + 1);
        sum += term;
        i++;
    } while (fabs(term) >= eps && i < MAX_TERMS);
    *terms = i;
    return sum;
}

int main(void)
{
    double h = (B - A) / (K - 1);

    printf("%-8s %-14s %-14s %-14s %-8s\n",
           "x", "S(n=8)", "S(eps)", "f(x) exact", "terms");

    for (int i = 0; i < K; i++) {
        double x = A + i * h;

        if (x >= 1.0) {
            printf("%-8.4f series diverges, f(x) is undefined\n", x);
            continue;
        }

        int terms;
        double s_n   = series_n(x, N);
        double s_eps = series_eps(x, EPS, &terms);
        double exact = f_exact(x);

        printf("%-8.4f %-14.8f %-14.8f %-14.8f %-8d\n",
               x, s_n, s_eps, exact, terms);
    }
    return 0;
}
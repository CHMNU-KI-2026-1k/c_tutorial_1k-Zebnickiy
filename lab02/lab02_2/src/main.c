#include <stdio.h>
#include <math.h>

double f(double x)
{
    if (x <= 1)
        return sin(sqrt(1 - x));
    if (x < 3)
        return cos(x * x);
    return 7 - x;
}
 
int main(void)
{
    double a = -5, b = 5, h = 0.1;
    double x, y, ymax, ymin, xmax, xmin;
 
    ymax = ymin = f(a);
    xmax = xmin = a;
 
    printf("   x          y\n");
    for (x = a; x <= b + 1e-9; x += h)
    {
        y = f(x);
        printf("%8.2f %10.4f\n", x, y);
        if (y > ymax) { ymax = y; xmax = x; }
        if (y < ymin) { ymin = y; xmin = x; }
    }
    printf("max y = %.4f (x = %.2f)\n", ymax, xmax);
    printf("min y = %.4f (x = %.2f)\n\n", ymin, xmin);

    double xa = -3, xb = 3, hx = 0.25;
    double yc = 1, yd = 2, hy = 0.15;
    double z, zmax, zmin, xzmax, yzmax, xzmin, yzmin;
    int first = 1;
 
    printf("x\\y     ");
    for (y = yc; y <= yd + 1e-9; y += hy)
        printf("%9.2f", y);
    printf("\n");
 
    for (x = xa; x <= xb + 1e-9; x += hx)
    {
        printf("%6.2f  ", x);
        for (y = yc; y <= yd + 1e-9; y += hy)
        {
            if (x < 0 || fabs(x - y) < 1e-9)
            {
                printf("%9s", "-");
                continue;
            }
            z = sqrt(x * (y + 1)) / (x - y);
            if (z == 0) z = 0;
            printf("%9.3f", z);
 
            if (first)
            {
                zmax = zmin = z;
                xzmax = xzmin = x;
                yzmax = yzmin = y;
                first = 0;
            }
            if (z > zmax) { zmax = z; xzmax = x; yzmax = y; }
            if (z < zmin) { zmin = z; xzmin = x; yzmin = y; }
        }
        printf("\n");
    }
    printf("max z = %.4f (x = %.2f, y = %.2f)\n", zmax, xzmax, yzmax);
    printf("min z = %.4f (x = %.2f, y = %.2f)\n", zmin, xzmin, yzmin);
 
    return 0;
}
 
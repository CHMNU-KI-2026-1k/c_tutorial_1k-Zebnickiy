#include <stdio.h>
#include <stdlib.h>
#include "task1.h"

int main()
{
    double x, y, z;
    char extra;

    printf("Enter x y: ");
    if (scanf("%lf %lf%c", &x, &y, &extra) != 3 || (extra != '\n' && extra != ' ')) {
        printf("Error: invalid input\n");
        return 1;
    }

    if (!compute_z(x, y, &z)) {
        printf("Error: invalid arguments (result is not finite)\n");
        return 1;
    }

    printf("z = %.6f\n", z);
    return 0;
}
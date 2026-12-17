#include <math.h>
#include "task1.h"

int compute_z(double x, double y, double *z)
{
    *z = pow(x * x + y * y, 1.0 / 3.0) - log(1.0 + x * x);
    return isfinite(*z);
}
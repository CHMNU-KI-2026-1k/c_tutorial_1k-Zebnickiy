#include "task4.h"

int select_sorted(const Sportsman *a, int n, double limit, Sportsman *res)
{
    int k = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i].result >= limit)
            continue;
        int j;
        for (j = k - 1; j >= 0 && res[j].result > a[i].result; j--)
            res[j + 1] = res[j];
        res[j + 1] = a[i];
        k++;
    }
    return k;
}

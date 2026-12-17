#include <stdio.h>
#include "task5.h"

int main()
{
    Sportsman a[100], res[100];
    double limit;
    int n = read_file("input.txt", a);
    if (n < 0)
    {
        printf("Error: cannot open input.txt\n");
        return 1;
    }
    printf("Time limit: ");
    if (scanf("%lf", &limit) != 1)
    {
        printf("Error: invalid limit\n");
        return 1;
    }
    int k = select_sorted(a, n, limit, res);
    if (!write_file("output.txt", res, k))
    {
        printf("Error: cannot write output.txt\n");
        return 1;
    }
    if (k == 0)
        printf("No results\n");
    else
        printf("Written %d records to output.txt\n", k);
    return 0;
}

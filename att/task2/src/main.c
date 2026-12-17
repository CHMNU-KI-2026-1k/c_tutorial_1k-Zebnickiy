#include <stdio.h>
#include <limits.h>
#include "task2.h"
5
int main(void)
{
    int a[100], n, i;

    printf("Enter n (1-100): ");
    if (!read_int(&n) || n < 1 || n > 100)
    {
        printf("Error: invalid size\n");
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++)
    {
        if (!read_int(a + i))
        {
            printf("Error: invalid element\n");
            return 1;
        }
    }

    printf("Array: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\nDistinct values: %d\n", count_distinct(a, n));
    return 0;
}
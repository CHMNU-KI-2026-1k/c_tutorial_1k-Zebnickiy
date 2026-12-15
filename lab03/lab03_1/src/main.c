Main arrays · C
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
 
#define M 4
#define N 5

int sum_div(int n)
{
    int s = 0;
    for (int d = 1; d <= n; d++)
        if (n % d == 0)
            s += d;
    return s;
}
 
int main(void)
{
    srand(time(NULL));
    int i, j;

    double a[M][N];
    printf("Matrix:\n");
    for (i = 0; i < M; i++)
    {
        for (j = 0; j < N; j++)
        {
            a[i][j] = rand() % 60 + 1;
            printf("%8.0f", a[i][j]);
        }
        printf("\n");
    }
    printf("Element / sum of divisors:\n");
    for (i = 0; i < M; i++)
    {
        for (j = 0; j < N; j++)
        {
            a[i][j] = a[i][j] / sum_div((int)a[i][j]);
            printf("%8.4f", a[i][j]);
        }
        printf("\n");
    }

    int k, cnt[10] = {0};
    printf("\nEnter array size: ");
    if (scanf("%d", &k) != 1 || k <= 0)
    {
        printf("Invalid size of array\n");
        return -1;
    }
    int *v = calloc(k, sizeof(int));
 
    printf("Array:\n");
    for (i = 0; i < k; i++)
    {
        v[i] = rand() % 2001 - 500;
        printf("%6d", v[i]);
        int x = abs(v[i]);
        do
        {
            cnt[x % 10]++;
            x /= 10;
        } while (x > 0);
    }
    printf("\n");
    for (i = 0; i < 10; i++)
        printf("digit %d: %d\n", i, cnt[i]);
 
    free(v);
    return 0;
}
 
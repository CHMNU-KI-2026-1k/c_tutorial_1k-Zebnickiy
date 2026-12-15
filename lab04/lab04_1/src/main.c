#include <stdio.h>
#define SIZE 5

int main(void)
{
    char *in_name = "matrix.txt";
    char *out_name = "result.txt";
    double a[SIZE][SIZE];
    int i, j;

    FILE *in = fopen(in_name, "r");
    if (!in)
    {
        printf("Error open file %s\n", in_name);
        return -1;
    }

    for (i = 0; i < SIZE; i++)
        for (j = 0; j < SIZE; j++)
            if (fscanf(in, "%lf", &a[i][j]) != 1)
            {
                printf("Invalid input from %s\n", in_name);
                fclose(in);
                return -1;
            }
    fclose(in);

    int best = 0;
    double max_sum = 0;
    for (i = 0; i < SIZE; i++)
    {
        double sum = 0;
        for (j = 0; j < SIZE; j++)
        {
            printf("%8.2f", a[i][j]);
            sum += a[i][j];
        }
        printf("   sum = %.2f\n", sum);

        if (i == 0 || sum > max_sum)
        {
            max_sum = sum;
            best = i;
        }
    }
    printf("Row %d has the maximum sum %.2f\n", best + 1, max_sum);

    FILE *out = fopen(out_name, "w");
    if (!out)
    {
        printf("Error open file %s\n", out_name);
        return -1;
    }
    for (j = 0; j < SIZE; j++)
        fprintf(out, "%.2f ", a[best][j]);
    fprintf(out, "\n");
    fclose(out);

    return 0;
}
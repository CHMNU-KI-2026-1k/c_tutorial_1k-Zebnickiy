#include <stdio.h>
#include <string.h>
#include "task5.h"

int read_file(const char *file_name, Sportsman *a)
{
    FILE *fp = fopen(file_name, "r");
    if (!fp)
        return -1;

    char line[256], extra;
    int n = 0, number = 0, c;

    while (n < 100 && fgets(line, sizeof(line), fp))
    {
        number++;
        int too_long = !strchr(line, '\n') && !feof(fp);
        if (too_long)
            while ((c = getc(fp)) != '\n' && c != EOF)
                ;

        if (!too_long &&
            sscanf(line, "%80[^;];%80[^;];%lf %c", a[n].surname, a[n].team, &a[n].result, &extra) == 3 &&
            a[n].result >= 0)
            n++;
        else
            printf("Line %d skipped: invalid record\n", number);
    }
    fclose(fp);
    return n;
}

int write_file(const char *file_name, const Sportsman *a, int n)
{
    FILE *fp = fopen(file_name, "w");
    if (!fp)
        return 0;

    for (int i = 0; i < n; i++)
        fprintf(fp, "%s;%s;%.6f\n", a[i].surname, a[i].team, a[i].result);

    fprintf(fp, "%d\n", n);
    return fclose(fp) == 0;
}

int select_sorted(const Sportsman *a, int n, double limit, Sportsman *res)
{
    int k = 0;

    for (int i = 0; i < n; i++) {
        if (a[i].result < limit)
            res[k++] = a[i];
    }

    for (int i = 1; i < k; i++) {
        Sportsman key = res[i];
        int j = i - 1;
        while (j >= 0 && res[j].result > key.result) {
            res[j + 1] = res[j];
            j--;
        }
        res[j + 1] = key;
    }

    return k;
}
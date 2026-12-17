#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "task4.h"

void read_text(const char *prompt, char *s)
{
    char line[256];
    for (;;)
    {
        printf("%s", prompt);
        if (!fgets(line, sizeof(line), stdin))
            exit(1);
        line[strcspn(line, "\n")] = '\0';
        if (line[0] != '\0' && strlen(line) <= 80)
            break;
        printf("Error: enter 1-80 characters\n");
    }
    strcpy(s, line);
}

double read_number(const char *prompt, double min, double max)
{
    char line[81], extra;
    double x;
    for (;;)
    {
        read_text(prompt, line);
        if (sscanf(line, "%lf %c", &x, &extra) == 1 && x >= min && x <= max)
            return x;
        printf("Error: invalid number\n");
    }
}

int main()
{
    Sportsman a[100], res[100];
    double count = read_number("Number of records (1-100): ", 1, 100);
    int n = (int)count;
    if (n != count)
    {
        printf("Error: number of records must be integer\n");
        return 1;
    }
    for (int i = 0; i < n; i++)
    {
        printf("Record %d\n", i + 1);
        read_text("  Surname: ", a[i].surname);
        read_text("  Team: ", a[i].team);
        a[i].result = read_number("  Time (s): ", 0.001, 1e9);
    }
    double limit = read_number("Time limit: ", 0.001, 1e9);
    int k = select_sorted(a, n, limit, res);
    if (k == 0)
        printf("No results\n");
    for (int i = 0; i < k; i++)
        printf("%s | %s | %.2f\n", res[i].surname, res[i].team, res[i].result);
    return 0;
}

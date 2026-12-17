#include "task2.h"
#include <ctype.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int read_line(char *buf, size_t size)
{
    if (!fgets(buf, (int)size, stdin))
        return 0;
    size_t len = strlen(buf);
    if (len > 0 && buf[len - 1] == '\n')
        buf[len - 1] = '\0';
    return 1;
}

int parse_long(const char *s, long *out)
{
    char *end;
    errno = 0;
    long val = strtol(s, &end, 10);
    if (errno != 0 || end == s || *end != '\0')
        return 0;
    *out = val;
    return 1;
}

int read_int(int *out)
{
    char buf[64];
    if (!read_line(buf, sizeof(buf)))
        return 0;
    long val;
    if (!parse_long(buf, &val))
        return 0;
    if (val < INT_MIN || val > INT_MAX)
        return 0;
    *out = (int)val;
    return 1;
}

int count_distinct(const int *a, int n)
{
    if (n <= 0)
        return 0;

    int count = 0;
    const int *p = a;
    const int *end = a + n;

    while (p < end) {
        int is_unique = 1;
        const int *q = a;
        while (q < p) {
            if (*q == *p) {
                is_unique = 0;
                break;
            }
            q++;
        }
        if (is_unique)
            count++;
        p++;
    }
    return count;
}
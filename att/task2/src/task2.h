#ifndef TASK2_H
#define TASK2_H

#include <stddef.h>

int read_line(char *buf, size_t size);
int parse_long(const char *s, long *out);
int read_int(int *out);
int count_distinct(const int *a, int n);

#endif
#ifndef TASK5_H
#define TASK5_H

#include "../../task4/src/task4.h"

int read_file(const char *file_name, Sportsman *a);
int write_file(const char *file_name, const Sportsman *a, int n);
int select_sorted(const Sportsman *a, int n, double limit, Sportsman *res);

#endif
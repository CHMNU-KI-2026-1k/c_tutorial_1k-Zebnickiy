#ifndef TASK4_H
#define TASK4_H

typedef struct {
    char surname[81];
    char team[81];
    double result;  
} Sportsman;

int select_sorted(const Sportsman *a, int n, double limit, Sportsman *res);

#endif
#ifndef HEAD_H
#define HEAD_H

#include <stdio.h>
#include <stdlib.h>

int *read_arr(FILE *f, int *len, int *M);
int check_mbit(int *arr, int len, int M);
void sort(int *arr, int len, int M);

#endif
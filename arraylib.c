#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "common.h"
#define N 23
static void fill_array(int *a, int n)
{
    int i;
    for (i = 0; i < n; i++)
        a[i] = rand() % 101 - 50;
}
static void print_array(const int *a, int n)
{
    int i;
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}
static int max_negative_array(const int *a, int n)
{
    int i, index = -1;
    for (i = 0; i < n; i++)
        if (a[i] < 0 && (index < 0 || a[i] > a[index]))
            index = i;
    return index;
}
EXPORT void run(void)
{
    int a[N], index;
    srand((unsigned)time(NULL));
    fill_array(a, N);
    printf("Массив A:\n");
    print_array(a, N);
    index = max_negative_array(a, N);
    if (index < 0)
        printf("Отрицательных элементов нет\n");
    else
    {
        printf("Наибольший отрицательный: %d\n",
               a[index]);
        printf("Позиция в массиве: %d\n", index + 1);
    }
}

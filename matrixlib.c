#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "common.h"
#define ROWS 7
#define COLS 5
static void fill_matrix(int m[ROWS][COLS])
{
    int i, j;
    for (i = 0; i < ROWS; i++)
        for (j = 0; j < COLS; j++)
            m[i][j] = rand() % 101 - 50;
}
static void print_matrix(int m[ROWS][COLS])
{
    int i, j;
    for (i = 0; i < ROWS; i++)
    {
        for (j = 0; j < COLS; j++)
            printf("%5d", m[i][j]);
        printf("\n");
    }
}
static int max_negative_matrix(int m[ROWS][COLS],
                               int *row, int *col)
{
    int i, j, found = 0;
    for (i = 0; i < ROWS; i++)
        for (j = 0; j < COLS; j++)
            if (m[i][j] < 0 &&
                (!found || m[i][j] > m[*row][*col]))
            {
                *row = i;
                *col = j;
                found = 1;
            }
    return found;
}
EXPORT void run(void)
{
    int m[ROWS][COLS], row = 0, col = 0;
    srand((unsigned)time(NULL));
    fill_matrix(m);
    printf("Матрица B:\n");
    print_matrix(m);
    if (max_negative_matrix(m, &row, &col))
    {
        printf("Наибольший отрицательный: %d\n",
               m[row][col]);
        printf("Строка %d, столбец %d\n",
               row + 1, col + 1);
    }
    else
        printf("Отрицательных элементов нет\n");
}

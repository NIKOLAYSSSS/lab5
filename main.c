#include <stdio.h>
#include <stdlib.h>
#include "load.h"
#define ARRAY_LIB "./libarray.so"
#define MATRIX_LIB "./libmatrix.so"
int main(void)
{
    int choice = -1, res, ch;
    do
    {
        printf("\nВыберите режим работы:\n");
        printf("1 - массив\n2 - матрица\n0 - выход\n");
        printf("Ваш выбор: ");
        res = scanf("%d", &choice);
        if (res == EOF)
            break;
        if (res != 1)
            choice = -1;
        while ((ch = getchar()) != '\n' && ch != EOF)
            ;
        if (choice == 1)
            load_run(ARRAY_LIB);
        else if (choice == 2)
            load_run(MATRIX_LIB);
        else if (choice != 0)
            printf("Неверный пункт меню\n");
    } while (choice != 0);
    return 0;
}

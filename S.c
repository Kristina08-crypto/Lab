#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

void full_mass_consol(int** array, int R, int C);
void full_mass_rand(int** array, int R, int C);
void printMatrica(int** array, int R, int C);
void printPreobrazMatrica(double** array, int R, int C);
void getDiagArray(int** array, int* diag, int n);
void printDiag(int* diag, int n);
int sum_diag(int* diag, int n);
void preobrazMatrica(int** array, double** b, int R, int C, int sum);

int main(void) {
    setlocale(LC_ALL, "Russian");
    printf("***********************************************************************************\n");
    printf("*                                                                                 *\n");
    printf("*   Курсовой проект по дисциплине: \"Основы программирования и алгоритмизация\"     *\n");
    printf("*            Тема: \"Реализация динамического многомерного массива\"                *\n");
    printf("*                   Выполнила: Порошкова К.Ю., группа бОТИ-262                    *\n");
    printf("*                                                                                 *\n");
    printf("***********************************************************************************\n");
    printf("*Программа выводит диагональные элементы матрицы и находит след матрицы.\n");
    printf("    Следом матрицы называется сумма элементов, стоящих на её главной диагонали (из левого верхнего угла в правый нижний).\n\n");
    printf("*Также программа преобразует исходную матрицу по правилу:\n");
    printf("    - Четные строки (2-я, 4-я, 6-я и т.д.) делятся на значение следа.\n");
    printf("    - Нечетные строки остаются без изменения.\n\n");

    int n;
    int i;
    int choice;
    int repeat = 1;

    srand(time(NULL));

    while (repeat == 1) {
        printf("Введите размер квадратной матрицы: ");
        scanf_s("%d", &n);

        if (n <= 0) {
            printf("Ошибка: размер матрицы должен быть больше нуля!\n");
            return 1;
        }

        int** a = (int**)malloc(n * sizeof(int*));
        double** b = (double**)malloc(n * sizeof(double*));
        int* diag = (int*)malloc(n * sizeof(int));

        if (a == NULL || b == NULL || diag == NULL) {
            printf("Ошибка выделения памяти!\n");
            return 1;
        }

        for (i = 0; i < n; i++) {
            a[i] = (int*)malloc(n * sizeof(int));
            b[i] = (double*)malloc(n * sizeof(double));
            if (a[i] == NULL || b[i] == NULL) {
                printf("Ошибка выделения памяти!\n");
                return 1;
            }
        }

        printf("\nВыберите способ заполнения:\n");
        printf("1. Вручную\n");
        printf("2. Случайными числами\n");
        printf("Ваш выбор: ");
        scanf_s("%d", &choice);

        if (choice == 1) {
            full_mass_consol(a, n, n);
        }
        else if (choice == 2) {
            full_mass_rand(a, n, n);
            printf("\nМатрица заполнена случайными числами\n");
        }
        else {
            printf("Неверный выбор способа заполнения!\n");
            return 1;
        }

        printf("\nИсходная матрица:\n");
        printMatrica(a, n, n);

        getDiagArray(a, diag, n);
        printf("\nОдномерный массив из элементов главной диагонали:\n");
        printDiag(diag, n);

        int sum = sum_diag(diag, n);
        printf("След матрицы (сумма элементов массива): %d\n", sum);

        if (sum == 0) {
            printf("\nДеление невозможно!\n");
        }
        else {
            preobrazMatrica(a, b, n, n, sum);
            printf("\nПреобразованная матрица (четные строки разделены на след):\n");
            printPreobrazMatrica(b, n, n);
        }

        for (i = 0; i < n; i++) {
            free(a[i]);
            free(b[i]);
        }
        free(a);
        free(b);
        free(diag);

        printf("\nХотите попробовать ещё раз? (1 - да, 0 - нет): ");
        scanf_s("%d", &repeat);
    }

    return 0;
}

void full_mass_consol(int** array, int R, int C) {
    int i, j;
    printf("Введите элементы матрицы:\n");
    for (i = 0; i < R; i++) {
        for (j = 0; j < C; j++) {
            printf("Элемент a[%d][%d] = ", i + 1, j + 1);
            scanf_s("%d", &array[i][j]);
        }
    }
}

void full_mass_rand(int** array, int R, int C) {
    int i, j;
    for (i = 0; i < R; i++) {
        for (j = 0; j < C; j++) {
            array[i][j] = rand() % 19 - 9;
        }
    }
}

void printMatrica(int** array, int R, int C) {
    int i, j;
    for (i = 0; i < R; i++) {
        for (j = 0; j < C; j++) {
            printf("%8d", array[i][j]);
        }
        printf("\n");
    }
}

void printPreobrazMatrica(double** array, int R, int C) {
    int i, j;
    for (i = 0; i < R; i++) {
        for (j = 0; j < C; j++) {
            printf("%8.2f", array[i][j]);
        }
        printf("\n");
    }
}

void getDiagArray(int** array, int* diag, int n) {
    int i;
    for (i = 0; i < n; i++) {
        diag[i] = array[i][i];
    }
}

void printDiag(int* diag, int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("%d ", diag[i]);
    }
    printf("\n");
}

int sum_diag(int* diag, int n) {
    int i;
    int sum = 0;
    for (i = 0; i < n; i++) {
        sum += diag[i];
    }
    return sum;
}

void preobrazMatrica(int** array, double** b, int R, int C, int sum) {
    int i, j;
    for (i = 0; i < R; i++) {
        for (j = 0; j < C; j++) {
            if ((i + 1) % 2 == 0) {
                b[i][j] = (double)array[i][j] / sum;
            }
            else {
                b[i][j] = (double)array[i][j];
            }
        }
    }
}

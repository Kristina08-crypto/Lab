#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>
double* full_elements(double* ptr_array, int size) {
    double XMIN = -1.0, XMAX = 1.0;
    for (int i = 0; i < size; i++) {
        ptr_array[i] = XMIN + 1. * (XMAX - XMIN) * rand() / RAND_MAX;
    }
    return ptr_array;
}
int put_elements(double* ptr_array, int size) {
    for (int i = 0; i < size; i++) {
        printf("%.2lf ", ptr_array[i]);
    }
    printf("\n");
    return 0;
}
double* calc_elements(double* a, int n, double* b, int m, double* c, int l) {
    int h = n + m + l;
    double* d = (double*)malloc(h * sizeof(double));
    int k = 0;
    for (int i = 0; i < n; i++) {
        d[k] = a[i];
        k++;
    }
    for (int i = m - 1; i >= 0; i--) {
        d[k] = b[i];
        k++;
    }
    double sum = 0.0;
    for (int i = 0; i < l; i++) {
        sum += c[i];
        d[k] = sum;
        k++;
    }

    return d;
}
int main() {
    setlocale(LC_ALL, "Rus");
    srand(time(NULL));
    int n = 10 + rand() % 41;
    int m = 10 + rand() % 41;
    int l = 10 + rand() % 41;
    int h = n + m + l; 
    double* a = (double*)malloc(n * sizeof(double));
    double* b = (double*)malloc(m * sizeof(double));
    double* c = (double*)malloc(l * sizeof(double));
    full_elements(a, n);
    full_elements(b, m);
    full_elements(c, l);
    double* d = calc_elements(a, n, b, m, c, l);
    printf("Массив A (%d эл.):\n", n);
    put_elements(a, n);
    printf("\nМассив B (%d эл.):\n", m);
    put_elements(b, m);
    printf("\nМассив C (%d эл.):\n", l);
    put_elements(c, l);
    printf("\nНовый массив D (%d эл.):\n", h);
    put_elements(d, h);
    free(a);
    free(b);
    free(c);
    free(d);
    return 0;
}

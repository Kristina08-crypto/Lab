#include <stdio.h>
#include <locale.h>
#include <math.h>
#define N 1000
double* full_elements(double* ptr_array, int n);
int put_elements(double* ptr_array, int n);
double* calc_elements(double* ptr_array, int n);
int main() {
    setlocale(LC_ALL, "Russian");
    double array[N];
    int size;
    printf("Введите размер массива");
    scanf_s("%d", &size);
    full_elements(array, size);
    printf("\nИсходный массив\n");
    put_elements(array, size);
    calc_elements(array, size);
    printf("\nМассив после обработки\n");
    put_elements(array, size);
    return 0;
}
double* full_elements(double* ptr_array, int n) {
    double a = 1.3, b = 3.4;
    double step = (b - a) / (n - 1);
    double x = a;
    for (int i = 0; i < n; i++) {
        ptr_array[i] = 5 * pow(x, 3) + 2 * pow(x, 2) - 15 * x - 6;
        x += step;
    }
    return ptr_array;
}
int put_elements(double* ptr_array, int n) {
    for (int i = 0; i < n; i++) {
        printf("array[%d] = %.2lf\n", i, ptr_array[i]);
    }
    return 0;
}
double* calc_elements(double* ptr_array, int n) {
    double last = ptr_array[n - 1];

    for (int i = 0; i < n; i++) {
        ptr_array[i] += last;
    }
    return ptr_array;
}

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
double* insert(double* ptr_arr, int* size, int index, double num) {
    int size_n = (*size) + 1;
    ptr_arr = (double*)realloc(ptr_arr, size_n * sizeof(double));
    for (int i = size_n - 1; i > index; i--)
        ptr_arr[i] = ptr_arr[i - 1];
    ptr_arr[index] = num;
    *size = size_n;
    return ptr_arr;
}
int main() {
    setlocale(LC_ALL, "Rus");
    srand(time(NULL));
    double* ptr_array;
    int size;
    printf("Введите размер массива: ");
    scanf_s("%d", &size);
    ptr_array = (double*)malloc(size * sizeof(double));
    full_elements(ptr_array, size);
    printf("\nИсходный массив:\n");
    put_elements(ptr_array, size);
    for (int i = 0; i < size; i++) {
        if (ptr_array[i] < 0) {
            ptr_array = insert(ptr_array, &size, i, -999);
            break;
        }
    }
    printf("\nИзмененный массив:\n");
    put_elements(ptr_array, size);
    free(ptr_array);
    return 0;
}

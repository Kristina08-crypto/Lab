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
int delete_k(double* ptr_arr, int size, int k) {
    int n = size - 1;
    for (int i = k; i < (size - 1); i++) ptr_arr[i] = ptr_arr[i + 1];
    return n; 
}
int main() {
    setlocale(LC_ALL, "Rus");
    srand(time(NULL));
    double* ptr_array;
    int size;
    printf("Введите размер массива: ");
    scanf_s("%d", &size);
    ptr_array = (double*)malloc(size * sizeof(double));
    if (ptr_array == NULL) {
        puts("error");
        return -1;
    }
    full_elements(ptr_array, size);
    printf("\nИсходный массив:\n");
    put_elements(ptr_array, size);
    double sum = 0.0;
    for (int i = 0; i < size; i++) {
        sum += ptr_array[i];
    }
    double sred = sum / size;
    for (int i = 0; i < size; i++) {
        if (ptr_array[i] < sred) {
            size = delete_k(ptr_array, size, i);
            i--;
        }
    }
    printf("\nИзмененный массив:\n");
    put_elements(ptr_array, size);
    free(ptr_array);
    return 0;
}

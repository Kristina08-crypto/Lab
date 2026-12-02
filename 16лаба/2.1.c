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
int delete_k(double* ptr_arr, int size) {
    double sum = 0.0;
    for (int i = 0; i < size; i++) {
        sum += ptr_arr[i];
    }
    double sred= sum / size;

    int n = size;
    for (int i = 0; i < n; i++) {
        if (ptr_arr[i] < sred) {
            for (int j = i; j < n - 1; j++) {
                ptr_arr[j] = ptr_arr[j + 1];
            }
            n--;
            i--;
        }
    }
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
    size = delete_k(ptr_array, size);
    printf("\nИзмененный массив:\n");
    put_elements(ptr_array, size);
    free(ptr_array);
    return 0;
}

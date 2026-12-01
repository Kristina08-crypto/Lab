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
double* calc_elements(double* ptr_array, int size) {
    double* result_array = (double*)malloc(size * sizeof(double));
    if (result_array == NULL) {
        return NULL;
    }
    double last_element = ptr_array[size - 1];
    for (int i = 0; i < size; i++) {
        result_array[i] = ptr_array[i] + last_element;
    }
    return result_array;
}
int put_elements(double* ptr_array, int size) {
    for (int i = 0; i < size; i++) {
        printf("%.2lf ", ptr_array[i]);
    }
    printf("\n");
    return 0;
}
int main() {
    setlocale(LC_ALL, "Rus");
    srand(time(NULL));
    double* ptr_array, * new_array;
    int size;
    printf("Введите размер массива: ");
    scanf_s("%d", &size);
    ptr_array = (double*)malloc(size * sizeof(double));
    if (ptr_array == NULL) {
        puts("error");
        return -1;
    }
    full_elements(ptr_array, size);
    new_array = calc_elements(ptr_array, size);
    if (new_array == NULL) {
        puts("error");
        free(ptr_array);
        return -1;
    }
    printf("\nИсходный массив:\n");
    put_elements(ptr_array, size);
    printf("\nНовый массив:\n");
    put_elements(new_array, size);
    free(ptr_array);
    free(new_array);
    return 0;
}

#include <stdio.h>
#include <locale.h>
#include <math.h>
#define N 1000
double* full_elements(double* ptr_array, int n);
int put_elements(double* ptr_array, int n);
double* calc_elements(double* ptr_array, int n);
double sum_elements(double* ptr_array, int begin, int end);
int find_element(double* ptr_array, int n, double element);
int min_pos_above_A(double* ptr_array, int n, double A);
int main() {
    setlocale(LC_ALL, "Russian");
    double array[N];
    int size;
    printf("Введите размер массива: ");
    scanf_s("%d", &size);
    full_elements(array, size);
    printf("\nИсходный массив\n");
    put_elements(array, size);
    calc_elements(array, size);
    printf("\nМассив после обработки\n");
    put_elements(array, size);
    int begin, end;
    printf("\nВведите begin и end: ");
    scanf_s("%d %d", &begin, &end);
    printf("Сумма элементов: %.2lf\n", sum_elements(array, begin, end));
    double element;
    printf("\nВведите искомый элемент: ");
    scanf_s("%lf", &element);
    printf("Индекс элемента: %d\n", find_element(array, size, element));
    double A;
    printf("\nВведите значение A: ");
    scanf_s("%lf", &A);
    printf("Индекс минимального положительного элемента > A: %d\n", min_pos_above_A(array, size, A));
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
double sum_elements(double* ptr_array, int begin, int end) {
    double sum = 0.0;
    for (int i = begin; i <= end; i++) {
        sum += ptr_array[i];
    }
    return sum;
}
int find_element(double* ptr_array, int n, double element) {
    for (int i = 0; i < n; i++) {
        if (fabs(ptr_array[i] - element) < 1e-2) {
            return i;
        }
    }
    return -1;
}
int min_pos_above_A(double* ptr_array, int n, double A) {
    int min_idx = -1;
    for (int i = 0; i < n; i++) {
        if (ptr_array[i] > 0 && ptr_array[i] > A) {
            if (min_idx == -1 || ptr_array[i] < ptr_array[min_idx]) {
                min_idx = i;
            }
        }
    }
    return min_idx;
}

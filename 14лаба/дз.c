#include <stdio.h>
#include <locale.h>
int find_index(int* arr, int n, int A) {
    int min_index = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] > 0 && arr[i] > A) {
            if (min_index == -1 || arr[i] < arr[min_index]) {
                min_index = i;
            }
        }
    }
    return min_index;
}
int main() {
    setlocale(LC_ALL, "Russian");
    int arr[100];
    int n, A;
    printf("Введите количество элементов: ");
    scanf_s("%d", &n);
    printf("Введите элементы массива: ");
    for (int i = 0; i < n; i++) {
        scanf_s("%d", &arr[i]);
    }
    printf("Введите число A: ");
    scanf_s("%d", &A);
    int res = find_index(arr, n, A);
    printf("Индекс элемента: %d\n", res);
    return 0;
}

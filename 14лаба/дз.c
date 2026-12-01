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
    int arr[] = { -4, 2, 10, 5, 8, -1 };
    int A = 3;
    int result = find_index(arr, 6, A);
    printf("Индекс элемента: %d\n", result);
    return 0;
}

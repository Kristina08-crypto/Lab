#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>
int* sdvig(int* start, int* end, int A) {
    int mas2[100]; 
    int k = 0;     
    for (int* p = start; p < end; p++) {
        if (*p > A) {
            mas2[k] = *p;
            k++;
        }
    }
    int i = 1; 
    for (int* p = start; p < end; p++) {
        if (*p > A) {
            if (i < k) {
                *p = mas2[i];
                i++;
            }
            else {
                *p = mas2[0];
            }
        }
    }
    return start;
}
int main() {
    setlocale(LC_ALL, "Russian");
    srand(time(NULL));
    int arr[10];
    int A;
    printf("Было:");
    for (int i = 0; i < 10; i++) {
        arr[i] = 1 + rand() % 20;
        printf("%3d ", arr[i]);
    }
    printf("\nВведите A: ");
    scanf_s("%d", &A);
    sdvig(arr, arr + 10, A);
    printf("Стало: ");
    for (int i = 0; i < 10; i++) {
        printf("%3d ", arr[i]);
    }
    return 0;
}

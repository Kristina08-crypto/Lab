#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <time.h>
int rand10(int mmax) {
    return 1 + rand() % mmax;
}
double rand_double(double dmin, double dmax) {
    return dmin + (dmax - dmin) * rand() / RAND_MAX;
}
void rand10_2(int* arr, int n, int mmax) {
    for (int i = 0; i < n; i++)
        arr[i] = rand10(mmax);
}
void rand_double_2(double* arr, int n, double dm) {
    for (int i = 0; i < n; i++)
        arr[i] = rand_double(-dm, dm);
}
int main() {
    setlocale(LC_ALL, "Russian");
    srand(time(NULL));
    int n = 10;            
    int mmax = 25;       
    double dm = 10.0;      
    int a[10];
    double b[10];
    printf("Целое: %d\n", rand10(mmax));
    printf("Вещественное: %.2f\n", rand_double(-dm, dm));
    rand10_2(a, n, mmax);
    printf("Массив целых: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    rand_double_2(b, n, dm);
    printf("Массив вещественных: ");
    for (int i = 0; i < n; i++) printf("%.2f ", b[i]);
    printf("\n");
    return 0;
}

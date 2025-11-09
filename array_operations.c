#include "array_operations.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int array_sum_in_range(int arr[], int size, int x, int y) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] >= x && arr[i] <= y) {
            sum += arr[i];
        }
    }
    return sum;
}

void demo_function(void) {
    int M[11];
    int x, y;
    
    // Инициализация генератора случайных чисел
    srand(time(NULL));
    
    // Заполнение массива случайными числами от -50 до 50
    printf("Массив M(11): ");
    for (int i = 0; i < 11; i++) {
        M[i] = rand() % 101 - 50;  // от -50 до 50
        printf("%d ", M[i]);
    }
    printf("\n");
    
    printf("Введите диапазон [X, Y]: ");
    scanf("%d %d", &x, &y);
    
    int sum = array_sum_in_range(M, 11, x, y);
    printf("Сумма элементов в диапазоне [%d, %d]: %d\n", x, y, sum);
}
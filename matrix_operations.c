#include "matrix_operations.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int matrix_sum_in_range(int matrix[][11], int rows, int cols, int x, int y) {
    int sum = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] >= x && matrix[i][j] <= y) {
                sum += matrix[i][j];
            }
        }
    }
    return sum;
}

void demo_function(void) {
    int S[4][11];
    int x, y;
    
    // Инициализация генератора случайных чисел
    srand(time(NULL));
    
    // Заполнение матрицы случайными числами от -50 до 50
    printf("Матрица S(4x11):\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 11; j++) {
            S[i][j] = rand() % 101 - 50;  // от -50 до 50
            printf("%4d ", S[i][j]);
        }
        printf("\n");
    }
    
    printf("Введите диапазон [X, Y]: ");
    scanf("%d %d", &x, &y);
    
    int sum = matrix_sum_in_range(S, 4, 11, x, y);
    printf("Сумма элементов в диапазоне [%d, %d]: %d\n", x, y, sum);
}
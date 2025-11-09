#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "loader.h"

int main() {
    srand(time(NULL));
    int choice;
    
    printf("=== МЕНЮ ===\n");
    printf("1 - Работа с массивом M(11)\n");
    printf("2 - Работа с матрицей S(4x11)\n");
    printf("3 - Выход\n");
    
    while (1) {
        printf("\nВыберите действие: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                printf("Загрузка библиотеки для работы с массивом...\n");
                #ifdef _WIN32
                    LoadRun("./array.dll");
                #else
                    LoadRun("./libarray.so");
                #endif
                break;
            case 2:
                printf("Загрузка библиотеки для работы с матрицей...\n");
                #ifdef _WIN32
                    LoadRun("./matrix.dll");
                #else
                    LoadRun("./libmatrix.so");
                #endif
                break;
            case 3:
                printf("Выход...\n");
                return 0;
            default:
                printf("Неверный выбор!\n");
        }
    }
    
    return 0;
}
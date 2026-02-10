#include <stdio.h>
#include <stdlib.h>

int main(){

    int n = 5, m = 10;

    int *ptr = calloc(5, sizeof(int));
    printf("Введите значения в массив из 5 элементов: ");
    for (int i = 0; i < n; i++){
        scanf("%d", &ptr[i]);
    }
    printf("Добавляем еще 5 элементов: ");
    int *newptr = realloc(ptr, m * sizeof(int));
    for (int i = n; i < m; i++){
        scanf("%d", &newptr[i]);
    }

    printf("Итоговый массив: ");
    for (int i = 0; i < m; i++){
        printf("%d ", newptr[i]);
    }
    printf("\n");

    free(newptr);
    return 0;
}
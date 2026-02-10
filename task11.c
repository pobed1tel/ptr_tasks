#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int* create_random_array(int size){
    int* ptr = malloc(size * sizeof(int));
    if (!ptr) return NULL;

    for (int i = 0; i < size; i++){
        ptr[i] = rand() % 101;
    }
    return ptr;
}

int main(){
    srand(time(NULL));

    int n;
    printf("Введите число элементов в массиве: ");
    scanf("%d", &n);

    int* arr = create_random_array(n);
    if (!arr){
        printf("Ошибка выделения памяти\n");
        return 1;
    }

    printf("Итоговый массив:");
    for (int i = 0; i < n; i++){
        printf(" %d", arr[i]);
    }
    printf("\n");


    free(arr);
    return 0;
}
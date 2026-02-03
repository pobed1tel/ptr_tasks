#include <stdio.h>
#include <stdlib.h>

int main(){
    int n = 10;
    int *arr = malloc(n * sizeof(int));
    int *arr2 = malloc(n * sizeof(int));

    
    printf("Заполните массив:\n");
    for (int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
        arr2[i] = arr[i];
    }

    printf("Скопированный массив:\n");
    for(int i = 0; i < n; i++){
        printf("%d ", arr2[i]);
    }
    printf("\n");

    free(arr);
    free(arr2);
    return 0;
}
#include <stdio.h>
#include <stdlib.h>

int main(){
    int n = 10;
    int *ptr = malloc(n * sizeof(int));

    printf("Массив от 0 до 9: ");
    for(int i = 0; i < n; i++){
        ptr[i] = i;
        printf("%d ", ptr[i]);
    }
    printf("\n");

    free(ptr);
    return 0;
}
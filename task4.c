#include <stdio.h>
#include <stdlib.h>

int main(){
    int n = 5;
    float *ptr = calloc(n, sizeof(float));
    
    printf("Массив с нулями: ");
    for (int i = 0; i < n; i++){
        printf("%.1f ", ptr[i]);
    }
    printf("\n");

    free(ptr);
    return 0;
}
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    srand(time(NULL));

    int n, m = 5;
    printf("Введите количество массивов из %d элементов: ", m);
    scanf("%d", &n);

    int **ptrptr = malloc(n * sizeof(int*));
    for (int i = 0; i < n; i++){
        ptrptr[i] = malloc(m * sizeof(int));

        for (int j = 0; j < m; j ++){
            ptrptr[i][j] = rand() % 101; 
        }
    }

    printf("Результат:\n");
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j ++){
            printf("%d ", ptrptr[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < n; i++){
        free(ptrptr[i]);
    }
    free(ptrptr);
    
    return 0;
}
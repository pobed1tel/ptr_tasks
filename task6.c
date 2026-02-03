#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    srand(time(NULL));

    int n, m;
    printf("Количество строк: ");
    scanf("%d", &n);
    printf("Количество столбцов: ");
    scanf("%d", &m);

    int **ptrptr;
    ptrptr = calloc(n, sizeof(int*));

    printf("Массив размером %d х %d со случайными числами:\n", n, m);
    for(int i = 0; i < n; i++){
        
        ptrptr[i] = calloc(m, sizeof(int));

        for(int j = 0; j < m; j++){
            ptrptr[i][j] = rand() % 101;

            printf("%d ", ptrptr[i][j]);
        }
        printf("\n");
    }

    for(int i = 0; i < n; i++){
        free(ptrptr[i]);
    }

    free(ptrptr);


    return 0;
}
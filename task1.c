#include <stdio.h>
#include <stdlib.h>

int main(){
    int *ptr = malloc(sizeof(int));
    *ptr = 5;
    printf("%d\n", *ptr);

    free(ptr);
    return 0;
}
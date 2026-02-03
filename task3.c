#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    size_t n = 50; 

    char *str = malloc((n + 1) * sizeof(char));
    
    char *s = NULL;
    printf("Введите строку:\n");
    size_t size = getline(&s, &n, stdin);
    
    if(strlen(s) <= 50){
        strcpy(str, s);

        printf("Копия строки:\n");
        printf("%s\n", str);
    }
    else{
        printf("Ошибка. Символов больше чем 50");
    }
    
    free(str);
    free(s);
    return 0;
}
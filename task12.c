#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *create_string_copy(char *str){
    int len = strlen(str);
    char *strcopy = malloc(len * sizeof(char));

    if(!strcopy){
        return NULL;
    }

    for(int i = 0; i < len; i++){
        strcopy[i] = str[i];
    }

    return strcopy;
}

int main(){
    char* user_input = NULL;
    size_t len = 0; 
    printf("Введите строку: ");
    int read = getline(&user_input, &len, stdin);

    if (read != 0){
        char* copy = create_string_copy(user_input);
        
        if (copy){
            printf("Скопированная строка: %s", copy);
            free(copy);
        }
        else{
            return 1;
        }
    }

    free(user_input);
    return 0;
}
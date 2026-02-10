#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    struct Node *next;
    int data;
} Node;


int main(){
    
    Node *head = NULL, *temp;

    for(int i = 0; i < 5; i++){
        Node *new_node = malloc(sizeof(Node));

        new_node->data = i + 1;
        new_node->next = head;
        head = new_node;
    }

    printf("Содержимое списка:\n");
    temp = head;
    while(temp != NULL){
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");

    while(head != NULL){
        temp = head;
        head = head->next;
        free(temp);
    }      
    
    return 0;
}
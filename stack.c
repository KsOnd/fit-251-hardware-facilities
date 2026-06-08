#include "stack.h"
#include <stdlib.h>
#include <stdio.h>

void push(StackNode** top, double value) {
    StackNode* newNode = (StackNode*)malloc(sizeof(StackNode));
    if (!newNode) {
        perror("Ошибка выделения памяти для стека");
        exit(EXIT_FAILURE);
    }
    newNode->data = value;
    newNode->next = *top;
    *top = newNode;
}

double pop(StackNode** top) {
    if (is_empty(*top)) {
        fprintf(stderr, "Ошибка: попытка извлечь элемент из пустого стека\n");
        exit(EXIT_FAILURE);
    }
    StackNode* temp = *top;
    double popped = temp->data;
    *top = temp->next;
    free(temp);
    return popped;
}

int is_empty(StackNode* top) {
    return top == NULL;
}

void free_stack(StackNode** top) {
    while (!is_empty(*top)) {
        pop(top);
    }
}

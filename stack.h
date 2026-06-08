#ifndef STACK_H
#define STACK_H

typedef struct StackNode {
    double data;
    struct StackNode* next;
} StackNode;

void push(StackNode** top, double value);
double pop(StackNode** top);
int is_empty(StackNode* top);
void free_stack(StackNode** top);

#endif

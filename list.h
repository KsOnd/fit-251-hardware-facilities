#ifndef LIST_H
#define LIST_H

typedef struct Node {
    int data;
    struct Node* next;
} Node;

void insert_front(Node** head, int value);
void insert_back(Node** head, int value);
void insert_at(Node** head, int index, int value);
void delete_node(Node** head, int value);
int count_elements(Node* head);
Node* find_by_index(Node* head, int index);
void print_list(Node* head);
void free_list(Node** head);

#endif

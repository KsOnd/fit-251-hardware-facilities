#include "list.h"
#include <stdio.h>
#include <stdlib.h>

void insert_front(Node** head, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (!newNode) return;
    newNode->data = value;
    newNode->next = *head;
    *head = newNode;
}

void insert_back(Node** head, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (!newNode) return;
    newNode->data = value;
    newNode->next = NULL;
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void insert_at(Node** head, int index, int value) {
    if (index < 0) return;
    if (index == 0) {
        insert_front(head, value);
        return;
    }
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (!newNode) return;
    newNode->data = value;
    Node* temp = *head;
    for (int i = 0; i < index - 1; i++) {
        if (temp == NULL) {
            free(newNode);
            return;
        }
        temp = temp->next;
    }
    if (temp == NULL) {
        free(newNode);
        return;
    }
    newNode->next = temp->next;
    temp->next = newNode;
}

void delete_node(Node** head, int value) {
    if (*head == NULL) return;
    Node* temp = *head;
    Node* prev = NULL;
    if (temp != NULL && temp->data == value) {
        *head = temp->next;
        free(temp);
        return;
    }
    while (temp != NULL && temp->data != value) {
        prev = temp;
        temp = temp->next;
    }
    if (temp == NULL) return;
    prev->next = temp->next;
    free(temp);
}

int count_elements(Node* head) {
    int count = 0;
    Node* temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}

Node* find_by_index(Node* head, int index) {
    if (index < 0) return NULL;
    Node* temp = head;
    int count = 0;
    while (temp != NULL) {
        if (count == index) return temp;
        count++;
        temp = temp->next;
    }
    return NULL;
}

void print_list(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void free_list(Node** head) {
    Node* current = *head;
    Node* nextNode;
    while (current != NULL) {
        nextNode = current->next;
        free(current);
        current = nextNode;
    }
    *head = NULL;
}

#include <stdio.h>
#include "list.h"

int main() {
    Node* head = NULL;

    printf("=== Тестирование Односвязного Списка ===\n");

    insert_front(&head, 10);
    insert_back(&head, 30);
    insert_at(&head, 1, 20);

    printf("Список после добавления элементов (10, 20, 30):\n");
    print_list(head);

    printf("Количество элементов: %d\n\n", count_elements(head));

    int target_index = 1;
    Node* found = find_by_index(head, target_index);
    if (found != NULL) {
        printf("Элемент под индексом %d равен: %d\n\n", target_index, found->data);
    }

    printf("Удаляем элемент 20...\n");
    delete_node(&head, 20);
    print_list(head);
    printf("Новое количество элементов: %d\n\n", count_elements(head));

    free_list(&head);
    printf("Память очищена. Список пуст.\n");

    return 0;
}

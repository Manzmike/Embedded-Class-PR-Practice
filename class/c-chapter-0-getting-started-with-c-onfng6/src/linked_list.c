#include "../include/linked_list.h"
#include <stdio.h>
#include <stdlib.h>

struct Node* add_node_at_head(struct Node* head, int data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    if (new_node == NULL) {
        perror("Failed to allocate memory for new node");
        exit(EXIT_FAILURE);
    }
    new_node->data = data;
    new_node->next = head;
    return new_node;
}

void delete_node(struct Node** head, int data) {
    struct Node* current = *head;
    struct Node* prev = NULL;

    while (current != NULL && current->data != data) {
        prev = current;
        current = current->next;
    }

    if (current == NULL) {
        // Data not found
        return;
    }

    if (prev == NULL) {
        // Node to be deleted is the head
        *head = current->next;
    } else {
        prev->next = current->next;
    }
    free(current);
}

void print_list(struct Node* head) {
    struct Node* current = head;
    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;
    }
    printf("NULL\n");
}

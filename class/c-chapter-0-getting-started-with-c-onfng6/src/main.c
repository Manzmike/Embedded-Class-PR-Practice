#include <stdio.h>
#include <stdlib.h>
#include "../include/linked_list.h"

int main() {
    struct Node* head = NULL;

    head = add_node_at_head(head, 10);
    head = add_node_at_head(head, 20);
    head = add_node_at_head(head, 30);

    printf("Initial list: ");
    print_list(head);

    delete_node(&head, 20);
    printf("List after deleting 20: ");
    print_list(head);

    delete_node(&head, 30);
    printf("List after deleting 30: ");
    print_list(head);

    // Clean up remaining nodes (20 is already freed if found and deleted earlier)
    while (head != NULL) {
        struct Node* temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}

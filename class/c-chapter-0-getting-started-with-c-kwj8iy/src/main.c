#include <stdio.h>
#include "../include/linked_list.h"

int main() {
    Node *head = NULL;

    head = insertHead(head, 10);
    head = insertHead(head, 20);
    head = insertHead(head, 30);

    printf("Linked List: ");
    printList(head);

    // TODO: Add tests for memory management (freeing nodes)

    return 0;
}

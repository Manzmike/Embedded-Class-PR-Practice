#ifndef LINKED_LIST_H
#define LINKED_LIST_H

struct Node {
    int data;
    struct Node* next;
};

struct Node* add_node_at_head(struct Node* head, int data);
void delete_node(struct Node** head, int data);
void print_list(struct Node* head);

#endif // LINKED_LIST_H

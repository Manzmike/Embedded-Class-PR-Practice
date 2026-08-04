#ifndef LINKED_LIST_H
#define LINKED_LIST_H

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node* createNode(int data);
Node* insertHead(Node *head, int data);
void printList(Node *head);

#endif // LINKED_LIST_H

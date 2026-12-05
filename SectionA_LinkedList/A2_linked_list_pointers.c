/* A2: Implementation of Singly Linked List using Pointers */
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

void insertEnd(int val) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    struct Node *temp;
    newNode->data = val;
    newNode->next = NULL;
    if (head == NULL) {
        head = newNode;
        return;
    }
    temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
}

void insertBegin(int val) {
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = head;
    head = newNode;
}

void deleteValue(int val) {
    struct Node *temp = head, *prev = NULL;
    while (temp != NULL && temp->data != val) {
        prev = temp;
        temp = temp->next;
    }
    if (temp == NULL) { printf("%d not found\n", val); return; }
    if (prev == NULL) head = temp->next;   /* deleting first node */
    else prev->next = temp->next;
    free(temp);
    printf("%d deleted\n", val);
}

void display() {
    struct Node *temp = head;
    if (head == NULL) { printf("List is empty\n"); return; }
    printf("List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice, val;
    while (1) {
        printf("\n1.Insert at beginning  2.Insert at end  3.Delete  4.Display  5.Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) break;
        switch (choice) {
            case 1: printf("Enter value: "); scanf("%d", &val); insertBegin(val); break;
            case 2: printf("Enter value: "); scanf("%d", &val); insertEnd(val); break;
            case 3: printf("Enter value to delete: "); scanf("%d", &val); deleteValue(val); break;
            case 4: display(); break;
            case 5: return 0;
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}

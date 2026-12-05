/* A1: Implementation of Linked List using Array */
#include <stdio.h>
#define MAX 100

int list[MAX];
int n = 0;                      /* current number of elements */

void insertAt(int pos, int val) {
    int i;
    if (n == MAX) { printf("List is full\n"); return; }
    if (pos < 1 || pos > n + 1) { printf("Invalid position\n"); return; }
    for (i = n; i >= pos; i--)  /* shift right */
        list[i] = list[i - 1];
    list[pos - 1] = val;
    n++;
    printf("%d inserted at position %d\n", val, pos);
}

void deleteAt(int pos) {
    int i, val;
    if (n == 0) { printf("List is empty\n"); return; }
    if (pos < 1 || pos > n) { printf("Invalid position\n"); return; }
    val = list[pos - 1];
    for (i = pos - 1; i < n - 1; i++)  /* shift left */
        list[i] = list[i + 1];
    n--;
    printf("%d deleted from position %d\n", val, pos);
}

void display() {
    int i;
    if (n == 0) { printf("List is empty\n"); return; }
    printf("List: ");
    for (i = 0; i < n; i++)
        printf("%d ", list[i]);
    printf("\n");
}

int main() {
    int choice, pos, val;
    while (1) {
        printf("\n1.Insert  2.Delete  3.Display  4.Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) break;
        switch (choice) {
            case 1:
                printf("Enter position and value: ");
                scanf("%d %d", &pos, &val);
                insertAt(pos, val);
                break;
            case 2:
                printf("Enter position to delete: ");
                scanf("%d", &pos);
                deleteAt(pos);
                break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}

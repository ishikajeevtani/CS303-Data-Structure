/* C3: Implementation of Circular Queue using Array */
#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = 0, rear = -1, count = 0;   /* count = number of elements */

void enqueue(int val) {
    if (count == MAX) { printf("Queue Overflow\n"); return; }
    rear = (rear + 1) % MAX;
    queue[rear] = val;
    count++;
    printf("%d inserted\n", val);
}

void dequeue() {
    if (count == 0) { printf("Queue Underflow\n"); return; }
    printf("%d deleted\n", queue[front]);
    front = (front + 1) % MAX;
    count--;
}

void display() {
    int i, idx;
    if (count == 0) { printf("Queue is empty\n"); return; }
    printf("Queue (front to rear): ");
    for (i = 0; i < count; i++) {
        idx = (front + i) % MAX;
        printf("%d ", queue[idx]);
    }
    printf("\n");
}

int main() {
    int choice, val;
    while (1) {
        printf("\n1.Enqueue  2.Dequeue  3.Display  4.Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) break;
        switch (choice) {
            case 1: printf("Enter value: "); scanf("%d", &val); enqueue(val); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}

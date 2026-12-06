/* C1: Implementation of Queue using Array */
#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = 0, rear = -1;

void enqueue(int val) {
    if (rear == MAX - 1) { printf("Queue Overflow\n"); return; }
    queue[++rear] = val;
    printf("%d inserted\n", val);
}

void dequeue() {
    if (front > rear) { printf("Queue Underflow\n"); return; }
    printf("%d deleted\n", queue[front++]);
    if (front > rear) {          /* queue became empty, reset it */
        front = 0;
        rear = -1;
    }
}

void display() {
    int i;
    if (front > rear) { printf("Queue is empty\n"); return; }
    printf("Queue (front to rear): ");
    for (i = front; i <= rear; i++)
        printf("%d ", queue[i]);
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

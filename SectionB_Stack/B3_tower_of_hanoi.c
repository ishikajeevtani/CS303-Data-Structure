/* B3: Tower of Hanoi using Recursion */
#include <stdio.h>

void hanoi(int n, char from, char to, char aux) {
    if (n == 0) return;
    hanoi(n - 1, from, aux, to);
    printf("Move disk %d from %c to %c\n", n, from, to);
    hanoi(n - 1, aux, to, from);
}

int main() {
    int n;
    printf("Enter number of disks: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 20) {
        printf("Please enter a number between 1 and 20\n");
        return 1;
    }
    hanoi(n, 'A', 'C', 'B');
    printf("Total moves = %ld\n", (1L << n) - 1);
    return 0;
}

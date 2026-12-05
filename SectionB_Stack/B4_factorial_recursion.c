/* B4: Factorial using Recursion, showing the states of the stack */
#include <stdio.h>

int depth = 0;   /* current number of calls on the stack */

long fact(int n) {
    long result;
    depth++;
    printf("%*sCall   fact(%d)   [stack depth = %d]  (PUSH)\n", (depth - 1) * 2, "", n, depth);
    if (n == 0 || n == 1)
        result = 1;
    else
        result = n * fact(n - 1);
    printf("%*sReturn fact(%d) = %ld  [stack depth = %d]  (POP)\n", (depth - 1) * 2, "", n, result, depth);
    depth--;
    return result;
}

int main() {
    int n;
    printf("Enter a number (0 to 20): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 20) {
        printf("Please enter a number between 0 and 20\n");
        return 1;
    }
    printf("\n");
    printf("\nFactorial of %d = %ld\n", n, fact(n));
    return 0;
}

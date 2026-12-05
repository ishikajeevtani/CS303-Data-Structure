/* E4: Linear Search on a list of strings stored in an Array */
#include <stdio.h>
#include <string.h>

int main() {
    char names[20][50], key[50];
    int n, i, found = 0;

    printf("Enter number of strings (max 20): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 20) {
        printf("Invalid size\n");
        return 1;
    }
    printf("Enter %d strings (one word each):\n", n);
    for (i = 0; i < n; i++)
        scanf("%49s", names[i]);

    printf("Enter string to search: ");
    scanf("%49s", key);

    for (i = 0; i < n; i++) {
        if (strcmp(names[i], key) == 0) {
            printf("\"%s\" found at position %d (index %d)\n", key, i + 1, i);
            found = 1;
            break;
        }
    }
    if (!found) printf("\"%s\" not found in the list\n", key);
    return 0;
}

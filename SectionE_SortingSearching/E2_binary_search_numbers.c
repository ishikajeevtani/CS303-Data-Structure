/* E2: Binary Search on a list of numbers stored in an Array */
#include <stdio.h>

int binarySearch(int a[], int n, int key) {
    int low = 0, high = n - 1, mid;
    while (low <= high) {
        mid = low + (high - low) / 2;
        if (a[mid] == key) return mid;
        else if (key < a[mid]) high = mid - 1;
        else low = mid + 1;
    }
    return -1;
}

int main() {
    int a[100], n, i, key, pos;
    printf("Enter number of elements (max 100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid size\n");
        return 1;
    }
    printf("Enter %d elements in ascending order: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    for (i = 1; i < n; i++) {
        if (a[i] < a[i - 1]) {
            printf("Array is not sorted. Binary search needs sorted input.\n");
            return 1;
        }
    }

    printf("Enter element to search: ");
    scanf("%d", &key);
    pos = binarySearch(a, n, key);
    if (pos == -1) printf("%d not found in the array\n", key);
    else printf("%d found at position %d (index %d)\n", key, pos + 1, pos);
    return 0;
}

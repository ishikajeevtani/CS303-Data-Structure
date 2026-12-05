/* E1: Sorting - a.Bubble b.Selection c.Insertion d.Quick e.Merge */
#include <stdio.h>

void printArray(int a[], int n) {
    int i;
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

void copyArray(int src[], int dest[], int n) {
    int i;
    for (i = 0; i < n; i++) dest[i] = src[i];
}

void bubbleSort(int a[], int n) {
    int i, j, t;
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - i - 1; j++)
            if (a[j] > a[j + 1]) { t = a[j]; a[j] = a[j + 1]; a[j + 1] = t; }
}

void selectionSort(int a[], int n) {
    int i, j, min, t;
    for (i = 0; i < n - 1; i++) {
        min = i;
        for (j = i + 1; j < n; j++)
            if (a[j] < a[min]) min = j;
        t = a[i]; a[i] = a[min]; a[min] = t;
    }
}

void insertionSort(int a[], int n) {
    int i, j, key;
    for (i = 1; i < n; i++) {
        key = a[i];
        j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

void quickSort(int a[], int low, int high) {
    int pivot, i, j, t;
    if (low >= high) return;
    pivot = a[high];
    i = low - 1;
    for (j = low; j < high; j++) {
        if (a[j] < pivot) {
            i++;
            t = a[i]; a[i] = a[j]; a[j] = t;
        }
    }
    t = a[i + 1]; a[i + 1] = a[high]; a[high] = t;
    quickSort(a, low, i);
    quickSort(a, i + 2, high);
}

void merge(int a[], int low, int mid, int high) {
    int temp[100];
    int i = low, j = mid + 1, k = 0;
    while (i <= mid && j <= high) {
        if (a[i] <= a[j]) temp[k++] = a[i++];
        else temp[k++] = a[j++];
    }
    while (i <= mid)  temp[k++] = a[i++];
    while (j <= high) temp[k++] = a[j++];
    for (i = 0; i < k; i++)
        a[low + i] = temp[i];
}

void mergeSort(int a[], int low, int high) {
    int mid;
    if (low >= high) return;
    mid = (low + high) / 2;
    mergeSort(a, low, mid);
    mergeSort(a, mid + 1, high);
    merge(a, low, mid, high);
}

int main() {
    int original[100], a[100], n, i, choice;
    printf("Enter number of elements (max 100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid size\n");
        return 1;
    }
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &original[i]);

    while (1) {
        printf("\n1.Bubble  2.Selection  3.Insertion  4.Quick  5.Merge  6.Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) break;
        if (choice == 6) break;
        copyArray(original, a, n);      /* always sort a fresh copy */
        switch (choice) {
            case 1: bubbleSort(a, n);        printf("Bubble Sort:    "); break;
            case 2: selectionSort(a, n);     printf("Selection Sort: "); break;
            case 3: insertionSort(a, n);     printf("Insertion Sort: "); break;
            case 4: quickSort(a, 0, n - 1);  printf("Quick Sort:     "); break;
            case 5: mergeSort(a, 0, n - 1);  printf("Merge Sort:     "); break;
            default: printf("Invalid choice\n"); continue;
        }
        printArray(a, n);
    }
    return 0;
}

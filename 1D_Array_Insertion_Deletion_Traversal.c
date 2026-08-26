#include <stdio.h>

#define MAX_SIZE 100

void traverse(int arr[], int n) {
    int i;
    printf("Array elements: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int insert(int arr[], int n, int element, int pos, int capacity) {
    if (n >= capacity) {
        printf("Overflow\n");
        return n;
    }
    if (pos < 0 || pos > n) {
        printf("Invalid position\n");
        return n;
    }
    for (int i = n - 1; i >= pos; i--) {
        arr[i + 1] = arr[i];
    }
    arr[pos] = element;
    return n + 1;
}

int delete(int arr[], int n, int pos) {
    if (n <= 0) {
        printf("Underflow\n");
        return n;
    }
    if (pos < 0 || pos >= n) {
        printf("Invalid position\n");
        return n;
    }
    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    return n - 1;
}

int main() {
    int arr[MAX_SIZE] = {10, 20, 30, 40, 50};
    int n = 5;

    printf("Initial ");
    traverse(arr, n);

    n = insert(arr, n, 25, 2, MAX_SIZE);
    printf("After Insertion ");
    traverse(arr, n);

    n = delete(arr, n, 3);
    printf("After Deletion ");
    traverse(arr, n);

    return 0;
}
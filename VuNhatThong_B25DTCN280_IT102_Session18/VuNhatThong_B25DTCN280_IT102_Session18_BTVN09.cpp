#include <stdio.h>

void insert(int arr[], int *n, int pos, int value) {
    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i-1];
    }
    arr[pos] = value;
    (*n)++;
}

int main() {
    int arr[100] = {1, 2, 4, 5, 6};
    int n = 5;

    insert(arr, &n, 2, 99);

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}


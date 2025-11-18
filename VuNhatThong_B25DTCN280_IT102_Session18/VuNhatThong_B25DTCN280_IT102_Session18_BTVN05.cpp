#include <stdio.h>

void update(int *arr, int pos, int value) {
    arr[pos] = value;
}

int main() {
    int arr[] = {3, 7, 9, 12, 20};
    int n = sizeof(arr) / sizeof(arr[0]);

    update(arr, 2, 99);

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}


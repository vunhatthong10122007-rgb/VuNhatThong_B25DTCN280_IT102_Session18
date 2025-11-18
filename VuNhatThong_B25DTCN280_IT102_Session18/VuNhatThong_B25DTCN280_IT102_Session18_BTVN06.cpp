#include <stdio.h>

int find(int *arr, int n, int value) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == value) return i;
    }
    return -1;
}

int main() {
    int arr[] = {1,2,4,5,6,7};
    int n = sizeof(arr) / sizeof(arr[0]);

    int pos = find(arr, n, 7);
    printf("%d", pos);

    return 0;
}


#include <stdio.h>

void them(int *arr, int *n, int vitri, int giatri) {
    for(int i = *n; i > vitri; i--)
        arr[i] = arr[i - 1];
    arr[vitri] = giatri;
    (*n)++;
}

void xoa(int *arr, int *n, int vitri) {
    for(int i = vitri; i < *n - 1; i++)
        arr[i] = arr[i + 1];
    (*n)--;
}

void capNhat(int *arr, int vitri, int giatri) {
    arr[vitri] = giatri;
}

void inMang(int *arr, int n) {
    for(int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int a[100];
    int n = 0;
    int chon, vitri, giatri;

    while(1) {
        printf("\n1. Them phan tu");
        printf("\n2. Xoa phan tu");
        printf("\n3. Cap nhat phan tu");
        printf("\n4. Hien thi mang");
        printf("\n5. Thoat\n");
        scanf("%d", &chon);

        if(chon == 1) {
            scanf("%d%d", &vitri, &giatri);
            them(a, &n, vitri, giatri);
        }
        else if(chon == 2) {
            scanf("%d", &vitri);
            xoa(a, &n, vitri);
        }
        else if(chon == 3) {
            scanf("%d%d", &vitri, &giatri);
            capNhat(a, vitri, giatri);
        }
        else if(chon == 4) {
            inMang(a, n);
        }
        else if(chon == 5) {
            break;
        }
    }

    return 0;
}


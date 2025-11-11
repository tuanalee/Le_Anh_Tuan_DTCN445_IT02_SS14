#include <stdio.h>

int timMax(int arr[], int n) {
    int max = arr[0];
    int i;
    for (i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int main() {
    int mang[] = {3, 7, 2, 9, 5};
    int kichThuoc = sizeof(mang) / sizeof(mang[0]);

    int lonNhat = timMax(mang, kichThuoc);
    printf("Phan tu lon nhat trong mang la: %d\n", lonNhat);

    return 0;
}


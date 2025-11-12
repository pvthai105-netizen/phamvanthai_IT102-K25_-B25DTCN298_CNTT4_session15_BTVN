#include <stdio.h>

int binarySearch(int arr[], int size, int x) {
    int left = 0, right = size - 1, mid;

    while (left <= right) {
        mid = left + (right - left) / 2;

        if (arr[mid] == x) {
            return mid; 
        } else if (arr[mid] < x) {
            left = mid + 1; 
        } else {
            right = mid - 1; 
        }
    }
    return -1; 
}

int main() {
    int i, n, x;
    printf("Nhap vao so phan tu n: ");
    scanf("%d", &n);

    int number[n];
    for (i = 0; i < n; i++) {
        printf("number[%d] = ", i);
        scanf("%d", &number[i]);
    }

    printf("Nhap vao gia tri can tim: ");
    scanf("%d", &x);

    int result = binarySearch(number, n, x);

    if (result != -1)
        printf("Gia tri %d nam o vi tri index %d\n", x, result);
    else
        printf("-1 (Khong tim thay gia tri %d trong mang)\n", x);

    return 0;
}


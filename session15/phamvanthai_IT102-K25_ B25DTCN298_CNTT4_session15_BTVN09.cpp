#include <stdio.h>

int main() {
    int arr[] = {1, 3, 3, 2, 4, 2, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int count, minCount, minValue;
    minCount = n + 1;

    for (int i = 0; i < n; i++) {
        count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count < minCount) {
            minCount = count;
            minValue = arr[i];
        }
    }

    printf("Phan tu it xuat hien nhat: %d, so lan xuat hien: %d\n", minValue, minCount);
    return 0;
}


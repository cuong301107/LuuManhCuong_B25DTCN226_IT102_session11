#include <stdio.h>

int main() {
    int arr[] = {3,5,2,3,5,3,2,5,5,5,5,5,5,5,5,5,5,5},
    n = sizeof(arr) / sizeof(arr[0]),
    maxCount = 0, meMayBeo;
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }if (count > maxCount) {
            maxCount = count;
            meMayBeo = arr[i];
        }
    }
    printf("Phan tu xuat hien nhieu nhat la: %d\n", meMayBeo);
    printf("So lan xuat hien: %d\n", maxCount);
    return 0;
}
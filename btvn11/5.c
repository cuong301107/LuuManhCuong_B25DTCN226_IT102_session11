#include <stdio.h>
int main() {
    int arr[] = {10,25, 30,45,50}, n = sizeof(arr) / sizeof(arr[0]), target, found = 0;
    printf("Nhap so nguyen can tim: ");
    scanf("%d", &target);
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            printf("Tim thay %d tai vi tri index = %d\n", target, i);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay %d trong mang.\n", target);
    }
    return 0;
}
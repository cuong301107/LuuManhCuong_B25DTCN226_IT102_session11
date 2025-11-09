#include <stdio.h>

int main() {
    int left = 0, right, mid;
    int arr[] = {1,23, 4, 5, 7,8, 15,66, 76};
    int n = sizeof(arr) / sizeof(arr[0]);
    int find;
    printf("Cac phan tu trong mang la:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");


    
    printf("Nhap gia tri can tim: ");
    scanf("%d", &find);
    right = n - 1;
    while (left <= right) {
        mid = (left + right) / 2;
        if (arr[mid] == find) {
            printf("Tim thay %d tai vi tri index = %d\n", find, mid);
            return 0;
        }
        else if (arr[mid] < find) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }printf("Khong tim thay phan tu %d trong mang.\n", find);
    return 0;
}


// cách 2



// #include <stdio.h>
// int binarySearch(int arr[], int size, int target) {
//     int left = 0;
//     int right = size - 1;
//     while (left <= right) {
//         int mid = (left + right) / 2;
//         if (arr[mid] == target)
//             return mid; 
//         else if (arr[mid] < target)
//             left = mid + 1;
//         else
//             right = mid - 1;
//     }
//     return -1;
// }
// int main() {
//     int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91},
//     size = sizeof(arr) / sizeof(arr[0]),
//     target;
//     printf("Nhap phan tu can tim: ");
//     scanf("%d", &target);
//     int result = binarySearch(arr, size, target);
//     if (result != -1)
//         printf("Phan tu %d duoc tim thay tai chi so %d.\n", target, result);
//     else
//         printf("Khong tim thay phan tu %d trong mang.\n", target);
//     return 0;
// }
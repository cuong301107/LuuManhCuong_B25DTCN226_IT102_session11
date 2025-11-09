#include <stdio.h>

int main(){
    int arr[100];
    int n, i;
    int max1, max2;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);
    if(n < 2){
        printf("Loi: Can nhap it nhat 2 phan tu.\n");
        return 0;
    }
    printf("Nhap cac so nguyen:\n");
    for(i = 0; i < n; i++){
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    max1 = max2 = arr[0];
    for(i = 1; i < n; i++){
        if(arr[i] > max1){
            max2 = max1;
            max1 = arr[i];
        } else if (arr[i] > max2 && arr[i] != max1){
            max2 = arr[i];
        }
    }
    if(max1 == max2){
        printf("Khong co phan tu lon thu hai.\n");
    } else{
        printf("Phan tu lon nhat: %d\n", max1);
        printf("Phan tu lon thu hai: %d\n", max2);
    }

    return 0;
}
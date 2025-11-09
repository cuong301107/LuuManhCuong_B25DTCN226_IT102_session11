#include <stdio.h>

int main() {
    int stock[] = {100, 90, 80, 110, 120}, /// lỗ chỏng vó bớt ảo tưởng nha em 
    n = sizeof(stock) / sizeof(stock[0]),
    buyPrice = stock[0],
    bestMonth = 1, //t2
    minLoss = buyPrice - stock[1]; 
    for (int i = 2; i < n; i++) {
        int currentLoss = buyPrice - stock[i];
        if (currentLoss < minLoss) {
            minLoss = currentLoss;
            bestMonth = i;
        }
    }
    printf("Gia mua o thang 1: %d\n", buyPrice);
    printf("Ban o thang %d (gia %d) se ", bestMonth + 1, stock[bestMonth]);
    if (stock[bestMonth] >= buyPrice) {
        printf("lai %d.\n", stock[bestMonth] - buyPrice);
    } else {
        printf("lo %d.\n", buyPrice - stock[bestMonth]);
    }
    return 0;
}
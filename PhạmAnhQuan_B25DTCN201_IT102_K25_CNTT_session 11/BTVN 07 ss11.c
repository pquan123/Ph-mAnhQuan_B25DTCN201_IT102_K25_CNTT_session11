#include <stdio.h>#include <stdio.h>

int main() {
    int n;
    printf("Nhap so thang: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Can it nhat 2 thang de thuc hien giao dich.\n");
        return 1;
    }

    int prices[n];
    printf("Nhap gia co phieu theo tung thang:\n");
    for (int i = 0; i < n; i++) {
        printf("Thang %d: ", i + 1);
        scanf("%d", &prices[i]);
    }

    int buyPrice = prices[0];
    int minLoss = buyPrice - prices[1]; 
    int bestMonth = 1;

    for (int i = 1; i < n; i++) {
        int diff = buyPrice - prices[i];
        if (diff >= 0 && diff < minLoss) {
            minLoss = diff;
            bestMonth = i;
        }
        if (diff < 0) {
            minLoss = diff;
            bestMonth = i;
            break; 
        }
    }

    if (minLoss >= 0)
        printf("Ban o thang %d se lo it nhat: %d don v?.\n", bestMonth + 1, minLoss);
    else
        printf("Bán o thang %d se co lai: %d don v?.\n", bestMonth + 1, -minLoss);

    return 0;
}


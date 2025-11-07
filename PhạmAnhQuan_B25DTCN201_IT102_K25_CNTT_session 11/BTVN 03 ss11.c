#include <stdio.h>

int main() {
   
    int arr[] = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19};
    int n = sizeof(arr) / sizeof(arr[0]);

    int left = 0, right = n - 1, mid;
    int x;      
    int found = 0; 

    printf("Nhap phan tu can tim: ");
    scanf("%d", &x);

   
    while (left <= right) {
        mid = (left + right) / 2;

        if (arr[mid] == x) {
            printf("Phan tu %d duoc tim thay tai chi so %d.\n", x, mid);
            found = 1;
            break;
        }
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }

    if (!found)
        printf("Khong tim thay phan tu %d trong mang.\n", x);

    return 0;
}

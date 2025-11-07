#include <stdio.h>

int main() {
    int arr[100];
    int n = 0, i, j, choice;

    do {
        printf("\n__________ QUAN LY DANH SACH SO NGUYEN __________\n");
        printf("1. Nhap phan tu vao mang\n");
        printf("2. Hien thi mang\n");
        printf("3. Tinh tong cac phan tu trong mang\n");
        printf("4. Them phan tu vao vi tri bat ky\n");
        printf("5. Xoa phan tu o vi tri bat ky\n");
        printf("6. Cap nhat gia tri o vi tri bat ky\n");
        printf("7. Tim kiem phan tu trong mang\n");
        printf("8. Sap xep mang tang dan (Bubble sort)\n");
        printf("9. Tinh hieu so lon nhat va nho nhat\n");
        printf("10. Thoat chuong trinh\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so luong phan tu: ");
                scanf("%d", &n);
                for (i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                break;

            case 2:
                printf("Mang hien tai: ");
                for (i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;

            case 3: {
                int tong = 0;
                for (i = 0; i < n; i++) tong += arr[i];
                printf("Tong cac phan tu = %d\n", tong);
                break;
            }

            case 4: {
                int x, pos;
                printf("Nhap gia tri can them: ");
                scanf("%d", &x);
                printf("Nhap vi tri muon them (0-%d): ", n);
                scanf("%d", &pos);
                if (pos < 0 || pos > n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for (i = n; i > pos; i--)
                    arr[i] = arr[i - 1];
                arr[pos] = x;
                n++;
                printf("Da them thanh cong!\n");
                break;
            }

            case 5: {
                int pos;
                printf("Nhap vi tri muon xoa (0-%d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for (i = pos; i < n - 1; i++)
                    arr[i] = arr[i + 1];
                n--;
                printf("Da xoa thanh cong!\n");
                break;
            }

            case 6: {
                int pos, x;
                printf("Nhap vi tri muon cap nhat (0-%d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                printf("Nhap gia tri moi: ");
                scanf("%d", &x);
                arr[pos] = x;
                printf("Da cap nhat!\n");
                break;
            }

            case 7: {
                int x, found = 0;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                for (i = 0; i < n; i++) {
                    if (arr[i] == x) {
                        printf("Tim thay tai vi tri %d\n", i);
                        found = 1;
                    }
                }
                if (!found) printf("Khong tim thay!\n");
                break;
            }

            case 8: {
                for (i = 0; i < n - 1; i++) {
                    for (j = 0; j < n - i - 1; j++) {
                        if (arr[j] > arr[j + 1]) {
                            int temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                    }
                }
                printf("Da sap xep tang dan!\n");
                break;
            }

            case 9: {
                int max = arr[0], min = arr[0];
                for (i = 1; i < n; i++) {
                    if (arr[i] > max) max = arr[i];
                    if (arr[i] < min) min = arr[i];
                }
                printf("Gia tri lon nhat: %d\n", max);
                printf("Gia tri nho nhat: %d\n", min);
                printf("Hieu = %d\n", max - min);
                break;
            }

            case 10:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 10);

    return 0;
}

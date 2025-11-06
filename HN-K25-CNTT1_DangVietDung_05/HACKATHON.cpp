#include <stdio.h>
#include <stdlib.h>

int main() {
    int arr[100];
    int choice = 0;
    int isSorted = 0;
    int currentIndex = 0;

    int i, j, temp;
    int n, sum;
    int max_value;
    int key;
    int search_value, found_index;
    int left, right, mid;
    int index_to_delete;
    int count_even, count_odd;
    int num_to_find_freq, freq_count;

    do {
        printf("====================================================================================================\n");
        printf("                                             Menu                                                   \n");
        printf("====================================================================================================\n");
        printf("1. Nhap so luong phan tu va gia tri tung phan tu cho mang\n");
        printf("2. In ra cac gia tri cac phan tu trong mang\n");
        printf("3. Tinh tong cac phan tu chan va tong cac phan tu le trong mang\n");
        printf("4. In ra gia tri lon nhat cua cac phan tu trong mang\n");
        printf("5. Them moi phan tu vao cuoi mang\n");
        printf("6. Xoa phan tu tai moi vi tri cu the (nguoi dung nhap)\n");
        printf("7. Sap xep mang theo thu tu tang dan (Insertion sort)\n");
        printf("8. Kiem tra su ton tai cua phan tu trong mang (Binary Search)\n");
        printf("9. In ra cac phan tu xuat hien dung hai lan trong mang\n");
        printf("10. In so lan xuat hien cua 1 phan tu (nguoi dung nhap vao)\n");
        printf("11. Thoat chuong trinh\n");
        printf("(So phan tu: %d)\n", currentIndex);
        printf("Nhap lua chon (1-11): ");
        scanf("%d", &choice);

        if (choice > 1 && choice < 12 && currentIndex == 0) {
            printf("Mang rong! Vui long chon chuc nang 1 truoc\n");
            continue;
        }

        switch (choice) {
            case 1:
                printf("Nhap so phan tu muon them: ");
                scanf("%d", &n);
                if (n < 1 || currentIndex + n > 100) {
                    printf("So luong khong hop le hoac mang day!\n");
                } else {
                    for (i = 0; i < n; i++) {
                        printf("arr[%d] = ", currentIndex);
                        scanf("%d", &arr[currentIndex++]);
                    }
                    printf(">>> DA THEM %d PHAN TU. Tong: %d\n", n, currentIndex);
                    isSorted = 0;
                }
                break;

            case 2:
                printf("Cac phan tu trong mang:\n");
                for (i = 0; i < currentIndex; i++)
                    printf("arr[%d] = %d\n", i, arr[i]);
                break;

            case 3:
                count_even = count_odd = 0;
                for (i = 0; i < currentIndex; i++) {
                    if (arr[i] % 2 == 0) count_even++;
                    else count_odd++;
                }
                printf("Tong so chan: %d | Tong so le: %d\n", count_even, count_odd);
                break;

            case 4:
                max_value = arr[0];
                for (i = 1; i < currentIndex; i++) {
                    if (arr[i] > max_value) max_value = arr[i];
                }
                printf("Max = %d\n", max_value);
                break;

            case 5:
            	if (currentIndex >= 100) {
            		printf("Khong hop le, phan tu cua mang da day\n");
				}
			    break; 

            case 6:
                printf("Nhap chi so can xoa (0-%d): ", currentIndex - 1);
                scanf("%d", &index_to_delete);
                if (index_to_delete < 0 || index_to_delete >= currentIndex)
                    printf("Chi so khong hop le!\n");
                else {
                    for (i = index_to_delete; i < currentIndex - 1; i++)
                        arr[i] = arr[i + 1];
                    currentIndex--;
                    isSorted = 0;
                    printf(" XOA THANH CONG!\n");
                }
                break;

            case 7:
                for (i = 1; i < currentIndex; i++) {
                    key = arr[i];
                    j = i - 1;
                    while (j >= 0 && arr[j] > key) {
                        arr[j + 1] = arr[j];
                        j--;
                    }
                    arr[j + 1] = key;
                }
                isSorted = 1;
                printf("DA SAP XEP TANG DAN!\n");
                break;

            case 8:
                printf("Nhap gia tri can tim: ");
                scanf("%d", &search_value);
                found_index = -1;
                if (isSorted == 1) {
                    left = 0;
                    right = currentIndex - 1;
                    while (left <= right) {
                        mid = left + (right - left) / 2;
                        if (arr[mid] == search_value) {
                            found_index = mid;
                            break;
                        }
                        if (arr[mid] < search_value) left = mid + 1;
                        else right = mid - 1;
                    }
                    if (found_index != -1)
                        printf("Tim thay tai vi tri %d\n", found_index);
                    else
                        printf("Khong tim thay!\n");
                } else {
                    printf("Hay sap xep mang truoc khi tim kiem!\n");
                }
                break;

            case 9:
                break;

            case 10:
                printf("Nhap gia tri can tim tan suat: ");
                scanf("%d", &num_to_find_freq);
                freq_count = 0;
                for (i = 0; i < currentIndex; i++) {
                    if (arr[i] == num_to_find_freq) freq_count++;
                }
                printf("So %d xuat hien %d lan trong mang.\n", num_to_find_freq, freq_count);
                break;

            case 11:
                printf("Cam on ban da su dung chuong trinh! Tam biet!\n");
                exit(0);

            default:
                printf("LUA CHON KHONG HOP LE! (Vui long chon 1-11)\n");
        }
    } while (choice != 11);

    return 0;
}

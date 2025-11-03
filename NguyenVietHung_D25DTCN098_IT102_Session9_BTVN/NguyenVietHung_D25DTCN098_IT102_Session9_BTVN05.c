#include <stdio.h>

int main() {
    int n, i;
    int arr[100];       
    int chan[100], le[100];  
    int demChan = 0, demLe = 0;

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            chan[demChan] = arr[i];
            demChan++;
        } else {
            le[demLe] = arr[i];
            demLe++;
        }
    }

    printf("\nCo %d so chan.\n", demChan);
    printf("Danh sach so chan: ");
    for (i = 0; i < demChan; i++) {
        printf("%d ", chan[i]);
    }

    printf("\n\nCo %d so le.\n", demLe);
    printf("Danh sach so le: ");
    for (i = 0; i < demLe; i++) {
        printf("%d ", le[i]);
    }

    printf("\n");
    return 0;
}

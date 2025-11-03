#include<stdio.h>

int main() {
    int arr[100];
    int n, i;
    int sum = 0;
    float average;

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    for(i = 0; i<n; i++){
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    
    average = (float)sum/n;

    printf("Gia tri trung binh cua cac phan tu la: %.2f\n");

    return 0;
}
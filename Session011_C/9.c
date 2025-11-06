#include <stdio.h>

int main() {
    int arr[100];
    int n;

    printf("Nhap so phan tu n: ");
    scanf("%d", &n);


    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    // loai bo phan tu trung lap 
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                for (int k = j; k < n - 1; k++) {
                    a[k] = a[k + 1];
                }
                n--;     
                j--;      
            }
        }
    }

    
    printf("\nMang sau khi loai bo phan tu trung lap la:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}


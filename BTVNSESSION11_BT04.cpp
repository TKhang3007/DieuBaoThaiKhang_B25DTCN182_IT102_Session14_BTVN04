#include <stdio.h>

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        // Duyet qua mang tu dau den phan tu chua duoc sap xep
        for (int j = 0; j < n - i - 1; j++) {
            // Neu phan tu hien tai lon hon phan tu ke tiep, hoan doi
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void printArray(int arr[], int n) {
    printf("Mang sau khi sap xep: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    // Khoi tao mang so nguyen bat ki
    int arr[] = {23, 5, 12, 7, 34, 2, 19};
    int n = sizeof(arr) / sizeof(arr[0]);

    // Goi ham sap xep noi bot
    bubbleSort(arr, n);

    // In ra mang da duoc sap xep
    printArray(arr, n);

    return 0;
}
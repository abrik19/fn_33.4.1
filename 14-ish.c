#include <stdio.h>

void arrayOzgartir(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        *(arr + i) = *(arr + i) * 2;
    }
}

int main() {
    int arr[5] = {1, 2, 3, 4, 5};

    arrayOzgartir(arr, 5);

    printf("O'zgartirilgan array: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

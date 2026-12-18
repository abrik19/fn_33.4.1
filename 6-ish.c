#include <stdio.h>

int main() {
    int arr[5] = {5, 10, 15, 20, 25};
    int *ptr = arr;

    printf("Birinchi element: %d\n", *ptr);

    ptr++; 
    printf("Ikkinchi element (ptr++): %d\n", *ptr);

    ptr++; 
    printf("Uchinchi element (ptr++): %d\n", *ptr);

    ptr--; 
    printf("Ikkinchi elementga qaytish (ptr--): %d\n", *ptr);

    return 0;
}

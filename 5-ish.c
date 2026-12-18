#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};

    printf("Array nomi (arr): %p\n", (void*)arr);
    printf("Birinchi element manzili (&arr[0]): %p\n", (void*)&arr[0]);

    int *ptr = arr; 
    printf("Pointer orqali 1-element qiymati: %d\n\n", *ptr);

    printf("Barcha elementlar manzillari:\n");
    for (int i = 0; i < 5; i++) {
        printf("arr[%d] manzili: %p\n", i, (void*)&arr[i]);
    }

    return 0;
}

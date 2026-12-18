#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};

    int *ptr1 = &arr[0];
    int *ptr2 = &arr[2];
    
    printf("ptr1 == ptr2: %d\n", ptr1 == ptr2);
    printf("ptr1 != ptr2: %d\n", ptr1 != ptr2);
    printf("ptr1 < ptr2: %d\n", ptr1 < ptr2);
    printf("ptr1 > ptr2: %d\n", ptr1 > ptr2);

    return 0;
}

#include <stdio.h>

int main() {
    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    int *ptr1 = &arr[0]; 
    int *ptr2 = &arr[9]; 

    printf("ptr2 - ptr1 = %ld\n", ptr2 - ptr1);

    return 0;
}

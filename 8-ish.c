#include <stdio.h>

int main() {
    int arr[7] = {10, 20, 30, 40, 50, 60, 70};
    int *ptr = arr; 

    printf("Boshlang'ich element: %d\n", *ptr);

    ptr = ptr + 3; 
    printf("3 qo'shilgandan keyin: %d\n", *ptr);

    ptr = ptr - 2;
    printf("2 ayrilgandan keyin: %d\n", *ptr);

    return 0;
}

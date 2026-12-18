
#include <stdio.h>

int main() {
    int arr[6] = {3, 6, 9, 12, 15, 18};

    printf("Birinchi element: %d\n", *arr);
    printf("Ikkinchi element: %d\n", *(arr + 1));
    printf("Uchinchi element: %d\n", *(arr + 2));
    printf("Oxirgi element: %d\n", *(arr + 5));

    return 0;
}

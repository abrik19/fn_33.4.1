#include <stdio.h>

int arrayYigindi(int *arr, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(arr + i); 
    }
    return sum;
}

int main() {
    int arr[5] = {5, 10, 15, 20, 25};

    int jami = arrayYigindi(arr, 5);
    printf("Elementlar yig'indisi: %d\n", jami);

    return 0;
}

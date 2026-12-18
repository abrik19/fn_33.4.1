#include <stdio.h>

int main() {
    int *ptr = NULL;

    if (ptr == NULL) {
        printf("Pointer bo'sh\n");
    }

    int son = 42;
    ptr = &son;

    printf("O'zgaruvchi qiymati: %d\n", *ptr);

    return 0;
}

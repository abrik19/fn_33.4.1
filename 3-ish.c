#include <stdio.h>

int main() {
    int a = 100;
    int *ptr = &a; 

    printf("a ni manzili: %p\n", (void*)&a);
    printf("ptr saqlayotgan manzil: %p\n", (void*)ptr);
    printf("ptr ni o'z xotira manzili: %p\n", (void*)&ptr);

    return 0;
}

#include <stdio.h>

int main() {
    int son = 10;
    int *ptr = &son;

    *ptr = 20;
    printf("1-o'zgarishdan keyin: %d\n", son);

    *ptr = 35;
    printf("2-o'zgarishdan keyin: %d\n", son);

    *ptr = 100;
    printf("3-o'zgarishdan keyin: %d\n", son);

    return 0;
}

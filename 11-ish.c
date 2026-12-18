#include <stdio.h>

int kvadrat(int *p) {
    return (*p) * (*p);
}

int main() {
    int son;
    printf("Son kiriting: ");
    scanf("%d", &son);

    int natija = kvadrat(&son);
    printf("Kvadrati: %d\n", natija);

    return 0;
}

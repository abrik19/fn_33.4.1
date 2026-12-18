#include <stdio.h>
    
int main() {
    int a = 50;
    int *p = &a;
    
    printf("%d\n", *p);

    if(a==*p){
    printf("Ikkala qiymat teng\n");
    }
    return 0;
}

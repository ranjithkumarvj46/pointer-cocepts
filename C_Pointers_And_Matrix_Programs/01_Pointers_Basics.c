/* 1. Pointers Basics */
#include <stdio.h>

int main() {
    int a;
    int *ptr;

    a = 10;
    ptr = &a;

    printf("%d\n", a);
    printf("%p\n", (void*)&a);
    printf("%p\n", (void*)ptr);
    printf("%d\n", *ptr);
    printf("%p\n", (void*)&ptr);

    return 0;
}

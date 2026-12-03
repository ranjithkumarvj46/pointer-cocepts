/* 2. Pointer Arithmetic */
#include <stdio.h>

int main() {
    int a;
    int *ptr;

    a = 10;
    ptr = &a;

    printf("%p\n", (void*)&a);
    printf("%p\n", (void*)ptr);

    ptr++;
    printf("%p\n", (void*)ptr);

    ptr--;
    ptr--;
    printf("%d\n", *ptr);

    return 0;
}

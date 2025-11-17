#include <stdio.h>

int main() {
    int x = 42;
    int *p = &x;

    printf("%d\n", x);
    printf("%p\n", (void*)&x);

    printf("%d\n", *p);
    printf("%p\n", (void*)p);

    return 0;
}


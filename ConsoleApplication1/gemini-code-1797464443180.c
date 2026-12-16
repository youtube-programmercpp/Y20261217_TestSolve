#include <stdio.h>

void modify(int *a, int b) {
    *a += b;
    b += 10;
}

int main(void) {
    int x = 5;
    int y = 3;
    int *p = &x;

    modify(p, y);
    printf("x = %d, y = %d\n", x, y);

    return 0;
}
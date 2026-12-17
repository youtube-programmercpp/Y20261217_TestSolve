#include <stdio.h>

void update(int **pp, int *arr) {
    **pp += *(arr + 1);
    *pp = arr + 2;
    **pp += 10;
}

int main(void) {
    int data[] = {10, 20, 30, 40};
    int *p = data;

    update(&p, data);
    printf("data[0] = %d, data[2] = %d, *p = %d\n", data[0], data[2], *p);

    return 0;
}
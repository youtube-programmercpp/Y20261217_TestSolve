#include <stdio.h>


int main(void) {
	int data[] = {10, 20, 30, 40};

	data[0] += data[1];//data[0] = 30;
	int *p;
	*(p = &data[2]) += 10;//data[2] = 40;

	printf("data[0] = %d, data[2] = %d, *p = %d\n", data[0], data[2], *p);

	return 0;
}

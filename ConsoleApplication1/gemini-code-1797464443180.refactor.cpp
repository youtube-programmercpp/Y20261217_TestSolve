#include <stdio.h>

int main(void) {
	int x = 5;
	const int y = 3;

	x += 3;
	printf("x = %d, y = %d\n", x, y);// 8, 3

	return 0;
}

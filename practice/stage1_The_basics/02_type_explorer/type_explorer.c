#include <stdio.h>

int main (void) {
	printf("char: %zu byte(s)\n", sizeof(char));
	printf("int: %zu byte(s)\n", sizeof(int));
	printf("long: %zu byte(s)\n", sizeof(long));
	printf("float: %zu byte(s)\n", sizeof(float));
	printf("double: %zu byte(s)\n", sizeof(double));

	printf("7 / 2 = %d\n", 7 / 2 );
	printf("7 %% 2 = %d\n", 7 % 2 );
	printf("7 / 2.0 = %f\n", 7 / 2.0f);

	printf("'A' + 1 = %d (as int), %c (as char)\n", 'A' + 1, 'A' + 1);
	return 0;
}

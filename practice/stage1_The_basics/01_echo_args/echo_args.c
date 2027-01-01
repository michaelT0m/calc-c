#include <stdio.h>

int main(int argc, char *argv[]) {
	if (argc < 2) {
		fprintf(stderr, "Usage: %s <word> [word...]\n", argv[0]);
		return 1;
	}

	printf("Program: %s\n", argv[0]);

	for (int i = 1; i < argc; i++) {
		printf("%d: %s\n", i, argv[i]);
	}
	return 0;
}

#include <stdio.h>
#include <stdlib.h>
#include "math_operations.h"

int main(int argc, char **argv)
{
	int a, b, sum;

	if (argc != 3) {
		fprintf(stderr, "Usage: %s NUM_A NUM_B\n", argv[0]);
		exit(EXIT_FAILURE);
	}

	a = atoi(argv[1]);
	b = atoi(argv[2]);

	sum = add_ints(a, b);
	printf("%d\n", sum);
	
	return 0;
}

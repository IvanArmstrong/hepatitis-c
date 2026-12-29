#include <stdio.h>

#include "hepc.h"

int main(int argc, char const *argv[])
{
	VEC(int) v = {0};
	VEC_APPEND(&v, 1);
	VEC_APPEND(&v, 2);
	VEC_APPEND(&v, 3);
	VEC_APPEND(&v, 69);
	VEC_APPEND(&v, 420);

	FOREACH(int, num, &v) {
		printf("%d\n", *num);
	}

	free(v.items);

	return 0;
}
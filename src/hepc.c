#include <hepc.h>

#include <stdio.h>

typedef VEC2(float) Vec2f;
typedef VEC3(int) Vec3i;

int main(int argc, char const *argv[])
{
	VEC(int) vec = {0};
	VEC_RESERVE(&vec, 32);
	int many[] = {1, 2, 3, 69, 420};
	VEC_APPEND_MANY(&vec, many, 5);
	FOREACH(int, num, &vec) {
		printf("vec num: %d\n", *num);
	}

	VEC_REMOVE_AT(&vec, 1);
	FOREACH(int, num, &vec) {
		printf("vec num: %d\n", *num);
	}

	ARR(int, 5) arr = ARR_NEW(5);
	memcpy(arr.items, many, 5 * sizeof(*arr.items));

	FOREACH(int, num, &arr) {
		printf("arr num: %d\n", *num);
	}

	VEC_APPEND_MANY(&vec, &arr.items[3], 2);

	FOREACH(int, num, &vec) {
		printf("vec num: %d\n", *num);
	}

	Vec2f v2 = {69.0f, 420.0f};
	Vec3i v3 = {69, 420, 100};

	free(vec.items);

	return 0;
}
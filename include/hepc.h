#ifndef HEPC_H
#define HEPC_H

#ifdef __cplusplus
extern "C" {
#endif // __cplusplus

#ifdef _WIN32
#	if defined(HEPC_STATIC)
#		define HEPC_API
#	elif defined(HEPC_BUILD_DLL)
#		define HEPC_API __declspec(dllexport)
#	else
#		define HEPC_API __declspec(dllimport)
#	endif
#else
#	define HEPC_API __attribute__((visibility("default")))
#endif

#include <stdlib.h>
#include <stdbool.h>
#include <memory.h>

// General Shit for collections
#define PTR_FOREACH(TYPE, IT, PTR, LEN) for (TYPE *IT = PTR; IT < PTR + LEN; ++IT)
#define FOREACH(TYPE, IT, COLLECTION) PTR_FOREACH(TYPE, IT, (COLLECTION)->items, (COLLECTION)->len)

// VEC Shit
// Source: https://github.com/tsoding/nob.h/blob/main/nob.h
#define VEC_INITIAL_CAP 256
#define VEC_RESERVE(VEC, INITIAL_CAP) \
	do { \
		if (INITIAL_CAP > (VEC)->cap) { \
			if ((VEC)->cap == 0) \
				(VEC)->cap = VEC_INITIAL_CAP; \
			while (INITIAL_CAP > (VEC)->cap) \
				(VEC)->cap *= 2; \
			(VEC)->items = realloc((VEC)->items, (VEC)->cap * sizeof(*(VEC)->items)); \
		} \
	} while (0)

#define VEC_APPEND(VEC, ITEM) \
	do { \
		VEC_RESERVE((VEC), (VEC)->len + 1); \
		(VEC)->items[(VEC)->len++] = ITEM; \
	} while (0)

#define VEC_APPEND_MANY(VEC, ITEMS, LEN) \
	do { \
		VEC_RESERVE((VEC), (VEC)->len + (LEN)); \
		memcpy((VEC)->items + (VEC)->len, (ITEMS), (LEN) * sizeof(*(VEC)->items)); \
		(VEC)->len += (LEN); \
	} while (0)

#define VEC_REMOVE_AT(VEC, I) \
	do { \
		memmove(&(VEC)->items[I], &(VEC)->items[I + 1], ((VEC)->len - I - 1) * sizeof *(VEC)->items); \
		(VEC)->items[--((VEC)->len)] = 0; \
	} while (0)


#define VEC(T) struct { T *items; size_t len; size_t cap; }

// ARR Shit
#define ARR(T, LEN) struct { T items[LEN]; size_t len; }
#define ARR_NEW(LEN) { .items = {0}, .len = LEN }

// STACKMAN shit
#define STACKMAN(T, CAP) struct { T items[CAP]; bool initialized[CAP]; size_t len; size_t cap; size_t ptr; }
#define STACKMAN_NEW(T, CAP) { .items = {0}, .initialized = {0}, .len = 0, .cap = CAP, .ptr = 0 }

// Dimensional vectors
#define VEC2(T) struct { T x; T y; }
#define VEC3(T) struct { T x; T y; T z; }
#define VEC4(T) struct { T x; T y; T z; T w; }

#ifdef __cplusplus
}
#endif // __cplusplus

#endif // HEPC_H

#ifndef HEPC_STRIP_PREFIX_GUARD_
#define HEPC_STRIP_PREFIX_GUARD_
#	ifdef HEPC_STRIP_PREFIX

#	endif // HEPC_STRIP_PREFIX
#endif // HEPC_STRIP_PREFIX_GUARD_
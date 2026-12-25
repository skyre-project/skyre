// name: MemMoveRangeAdvance  // src: GUESS (confidence: medium) (computes length as end minus begin, memmoves into dst, returns dst plus length)
// Copies [a2, a3) to a4 via memmove and returns one past the copied range.
#include <stddef.h>
extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

extern "C" char* sub_14011e050(__int64 allocator /* src: GUESS (medium) */, const void* a2, __int64 sourceEnd /* src: GUESS (medium) */, char* a4) {
    __int64 v4 = sourceEnd - (__int64)a2;
    crt_memmove(a4, a2, (size_t)v4);
    return a4 + v4;
}

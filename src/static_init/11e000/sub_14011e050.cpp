// name: MemMoveRangeAdvance  // src: GUESS (confidence: medium) (computes length as end minus begin, memmoves into dst, returns dst plus length)
// Copies [a2, a3) to a4 via memmove and returns one past the copied range.
#include <stddef.h>
extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_14011e050(__int64 allocator /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, __int64 sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
    __int64 size = sourceEnd - (__int64)src;
    crt_memmove(dst, src, (size_t)size);
    return dst + size;
}

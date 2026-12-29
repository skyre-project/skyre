// name: CopyRangeAndAdvance  // src: GUESS (confidence: medium) (memmove of [a2,a3 into a4, returns a4 plus byte count, a range-copy-and-advance idiom)
#include <string.h>
// memmove(dst=a4, src=a2, n=a3-a2); returns dst+n
#include <stdint.h>
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140138200(__int64 allocator /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, __int64 sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
    __int64 size = sourceEnd - (__int64)src;
    crt_memmove(dst, src, (size_t)size);
    return dst + size;
}

// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (memmove of [a2,a3 to a4 via sub_1415a97f2, returns a4 plus length; no named callers)
#include <string.h>
// sub_140134910: memmove(a4, a2, a3 - a2) returning a4 + (a3 - a2)
#include <stddef.h>

extern "C" void* crt_memmove(void*, const void*, size_t);  // 1415a97f2

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140134910(long long allocator /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, long long sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
    long long size = sourceEnd - (long long)src;
    crt_memmove(dst, src, (size_t)size);
    return dst + size;
}

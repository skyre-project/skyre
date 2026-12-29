// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (memmove of [Src, a2 into a3, returns a3 plus the byte count)
#include <string.h>
// sub_14010fae0: memmove(dst, src, end - src); returns dst + (end - src)
#include <stdint.h>
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_14010fae0(void* Src, __int64 sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    __int64 size = sourceEnd - (__int64)Src;
    crt_memmove(dst, Src, (size_t)size);
    return (__int64)dst + size;
}

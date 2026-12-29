// name: CopyRangeAdvance  // src: GUESS (confidence: low) (memmove of [a2,a3 to a4, returns a4 plus byte count; no class context)
#include <string.h>
// sub_14011ad50: n = a3 - a2; memmove(a4, a2, n); return a4 + n.
extern "C" void* crt_memmove(void* dst, const void* src, unsigned __int64 n);  // 1415a97f2

extern "C" char* sub_14011ad50(__int64 allocator /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, __int64 sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
    __int64 n = sourceEnd - (__int64)src;
    crt_memmove(dst, src, (unsigned __int64)n);
    return dst + n;
}

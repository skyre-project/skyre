// name: CopyRangeAndAdvance  // src: GUESS (confidence: medium) (computes end-begin length, memmove-copies range to dst, returns dst advanced by length)
#include <string.h>
// sub_140143b30: memmove(dst, src, end - src) wrapper returning dst + n
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" char* sub_140143b30(__int64 allocator /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, __int64 sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
    __int64 n = sourceEnd - (__int64)src;
    crt_memmove(dst, src, (unsigned long long)n);
    return dst + n;
}

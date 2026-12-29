// name: CopyRangeTrivial  // src: GUESS (confidence: medium) (computes byte count from begin/end, memcpys range to dst, returns dst+count std::copy-style)
#include <stdint.h>
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

extern "C" __int64 sub_140138e50(void* Src, __int64 sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    __int64 n = sourceEnd - (__int64)Src;
    crt_memmove(dst, Src, (size_t)n);
    return (__int64)dst + n;
}

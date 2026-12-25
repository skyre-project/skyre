// name: CopyRangeToBufferReturnEnd  // src: GUESS (confidence: medium) (computes length as a2-Src, memcpy into a3, returns a3+length; a range copy helper)
#include <string.h>
extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2
extern "C" __int64 sub_14011f790(void* Src, __int64 sourceEnd /* src: GUESS (medium) */, void* a3) {
    __int64 v4 = sourceEnd - (__int64)Src;
    crt_memmove(a3, Src, (size_t)v4);
    return (__int64)((char*)a3 + v4);
}

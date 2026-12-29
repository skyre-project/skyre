// name: CopyRangeAndAdvance  // src: GUESS (confidence: medium) (memmove of [Src, a2 into a3, returns a3 plus byte count, like std::copy returning the output end)
#include <string.h>
// sub_14013ef30: memmove(dst, src, end - src); returns dst + (end - src)
extern "C" void* crt_memmove(void* dst, void* src, unsigned long long n);  // 1415a97f2

extern "C" long long sub_14013ef30(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long n = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (unsigned long long)n);
    return (long long)dst + n;
}

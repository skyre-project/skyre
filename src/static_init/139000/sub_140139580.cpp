// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (memmove of [Src, a2 into a3, returns a3 plus length; a std::copy-style helper)
#include <string.h>
// sub_140139580: memmove(dst=a3, src=Src, n=a2-Src); returns dst + n.
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" long long sub_140139580(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long n = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (unsigned long long)n);
    return (long long)((char*)dst + n);
}

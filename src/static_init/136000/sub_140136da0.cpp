// name: CopyBytesToEnd  // src: GUESS (confidence: low) (computes length as end minus start, memmoves that many bytes, returns advanced destination pointer)
#include <string.h>
// sub_140136da0: n = a2 - Src; memmove(a3, Src, n); return a3 + n
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140136da0(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long copyLength = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (unsigned long long)copyLength);
    return (long long)dst + copyLength;
}

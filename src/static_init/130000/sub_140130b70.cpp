// name: CopyRangeToBuffer  // src: GUESS (confidence: low) (computes byte span from Src to a2, memcpy-style copies it to a3, returns a3+span like std::copy)
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

extern "C" long long sub_140130b70(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long n = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (size_t)n);
    return (long long)dst + n;
}

// name: CopyRange  // src: GUESS (confidence: low) (computes length as last minus first, memcpy-style copies it to dest, returns dest end std::copy shap)
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

extern "C" void* sub_140130620(const void* Src, long long sourceEnd /* src: GUESS (medium) */, void* a3) {
    long long v4 = sourceEnd - (long long)Src;
    crt_memmove(a3, Src, (size_t)v4);
    return (char*)a3 + v4;
}

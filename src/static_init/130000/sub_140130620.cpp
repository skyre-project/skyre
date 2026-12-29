// name: CopyRange  // src: GUESS (confidence: low) (computes length as last minus first, memcpy-style copies it to dest, returns dest end std::copy shap)
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140130620(const void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long size = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (size_t)size);
    return (char*)dst + size;
}

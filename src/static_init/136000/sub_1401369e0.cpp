// name: CopyCharRange  // src: GUESS (confidence: medium) (computes length from first/last, memcpy-wraps into dst, returns dst+n like std::copy)
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

extern "C" char* sub_1401369e0(const char* first, const char* last, char* dst) {
    size_t n = (size_t)(last - first);
    crt_memmove(dst, first, n);
    return dst + n;
}

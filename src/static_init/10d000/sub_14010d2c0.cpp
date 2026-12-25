// name: CopyBytesNullTerminated  // src: GUESS (confidence: low) (memcpy of n bytes, then writes a zero terminator at dst[n]; functor-style self arg)
#include <string.h>
// sub_14010d2c0: operator()(dst, n, src) -> memcpy(dst, src, n); dst[n] = 0; return memcpy result
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

extern "C" void* sub_14010d2c0(void* self, void* dst, size_t n, const void* src) {
    void* result = crt_memcpy(dst, src, n);
    *((unsigned char*)dst + n) = 0;
    return result;
}

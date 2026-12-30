// name: std::vector<0x20>::vector_Copy  // src: GUESS (confidence: high) (allocates room for the 0x20-byte elements of another vector and copies them)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
extern "C" void std_vector_Xlen_8a750(void* p);  // 14128a750
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" unsigned long long* sub_141288830(unsigned long long* dest /* src: GUESS (medium) */, unsigned long long* source /* src: GUESS (medium) */) {
    try {
        dest[0] = 0;
        dest[1] = 0;
        dest[2] = 0;
        unsigned long long n = (unsigned long long)(source[1] - source[0]) >> 5;
        if (n) {
            if (n > 0x7FFFFFFFFFFFFFFULL)
                std_vector_Xlen_8a750(dest);
            unsigned long long bytes = n << 5;
            unsigned long long p = MemoryManager_AllocAligned_0ec50(bytes);
            dest[0] = p;
            dest[1] = p;
            __m128i* dst = (__m128i*)dest[0];
            dest[2] = bytes + dest[0];
            __m128i* end = (__m128i*)source[1];
            __m128i* src = (__m128i*)source[0];
            for (; src != end; src += 2) {
                dst[0] = src[0];
                dst[1] = src[1];
                dst += 2;
            }
            dest[1] = (unsigned long long)dst;
        }
        return dest;
    } catch (...) {
        throw;
    }
}

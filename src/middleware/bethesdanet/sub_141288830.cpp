// name: std::vector<0x20>::vector_Copy  // src: GUESS (confidence: high) (allocates room for the 0x20-byte elements of another vector and copies them)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
extern "C" void std_vector_Xlen_8a750(void* p);  // 14128a750
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" unsigned long long* sub_141288830(unsigned long long* a1, unsigned long long* a2) {
    try {
        a1[0] = 0;
        a1[1] = 0;
        a1[2] = 0;
        unsigned long long n = (unsigned long long)(a2[1] - a2[0]) >> 5;
        if (n) {
            if (n > 0x7FFFFFFFFFFFFFFULL)
                std_vector_Xlen_8a750(a1);
            unsigned long long bytes = n << 5;
            unsigned long long p = MemoryManager_AllocAligned_0ec50(bytes);
            a1[0] = p;
            a1[1] = p;
            __m128i* dst = (__m128i*)a1[0];
            a1[2] = bytes + a1[0];
            __m128i* end = (__m128i*)a2[1];
            __m128i* src = (__m128i*)a2[0];
            for (; src != end; src += 2) {
                dst[0] = src[0];
                dst[1] = src[1];
                dst += 2;
            }
            a1[1] = (unsigned long long)dst;
        }
        return a1;
    } catch (...) {
        throw;
    }
}

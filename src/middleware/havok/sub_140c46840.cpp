// name: hkVectorN::operator=  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.707))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c46840: reserve via sub_140c46c50, then copy (count+3)>>2 16-byte blocks from *a2 into *a1; returns end pointer.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <intrin.h>
#include "types/_nested.h"

extern "C" void hkVectorN_setSize(void* self, int n);  // 140c46c50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c46840(void** self, clib::hkArray* rhs /* src: GUESS (medium) */) {
    hkVectorN_setSize(self, rhs->size);
    __m128* result = (__m128*)*self;
    __m128* unk00 = (__m128*)rhs->data;
    long long n = (long long)(rhs->size + 3) >> 2;
    __m128* dstEnd = &((__m128*)(*self))[n];
    if (result != dstEnd) {
        do {
            __m128 element = *unk00++;
            __m128* destQuad = result++;
            *destQuad = element;
        } while (result != dstEnd);
    }
    return result;
}

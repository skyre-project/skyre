// name: hkVectorN::operator=  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.707))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c46840: reserve via sub_140c46c50, then copy (count+3)>>2 16-byte blocks from *a2 into *a1; returns end pointer.
#include <intrin.h>

namespace {
// Struct_140c46840_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c46840_a2 {
    void* elements;                        // 00  src: GUESS (medium)
    int elementCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c46840_a2) == 0x10, "Struct_140c46840_a2 layout");
}

extern "C" void hkVectorN_setSize(void* self, int n);  // 140c46c50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c46840(void** self, Struct_140c46840_a2* rhs /* src: GUESS (medium) */) {
    hkVectorN_setSize(self, rhs->elementCount);
    __m128* result = (__m128*)*self;
    __m128* unk00 = (__m128*)rhs->elements;
    long long n = (long long)(rhs->elementCount + 3) >> 2;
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

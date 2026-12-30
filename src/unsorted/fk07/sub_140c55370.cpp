// name: ResetFlaggedVectorSlots  // src: GUESS (confidence: low) (loops 3 times, reads 2-bit flags from *a1, zeroes paired 16-byte slots at +0x30 and +0x90)
// sub_140c55370: clears paired 16-byte vector slots at +0x30 and +0x90 according to 2-bit flags in *a1
#include <intrin.h>

namespace {
// Struct_140c55370_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c55370_a2 {
    unsigned char _pad_0[0x90];
    unsigned char vectors[0x8];  // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c55370_a2) == 0x98, "Struct_140c55370_a2 layout");
}

namespace {
// Struct_140c55370_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c55370_a1 {
    unsigned char axisMask;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140c55370_a1) == 0x8, "Struct_140c55370_a1 layout");
}

extern "C" void sub_140c55370(const Struct_140c55370_a1* maskSource /* src: GUESS (low) */, Struct_140c55370_a2* outBlock /* src: GUESS (low) */) {
    if (maskSource->axisMask) {
        int i = 0;
        __m128* p = (__m128*)&outBlock->vectors;
        do {
            unsigned char shift = (unsigned char)i * 2;
            if ((((const unsigned char)maskSource->axisMask >> shift) & 3) != 0) {
                __m128 zero = _mm_setzero_ps();
                p[-6] = zero;
                p[0] = zero;
            }
            ++i;
            ++p;
        } while (i < 3);
    }
}

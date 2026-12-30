// hkaPoseMatchingUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkaPoseMatchingUtility.h
#include "types/hkaPoseMatchingUtility.h"
#include <stdint.h>
#include <intrin.h>
namespace {
struct Obj140bf5460 {
    void* data;
    uint32_t size;
    uint32_t capacity;
    __m128 vec;
    uint16_t w0;
    uint16_t w1;
    uint16_t w2;
};
}

// sub_140bf5460  name: hkaPoseMatchingUtility::hkaPoseMatchingUtility  // src: FO4_PDB (order: between 140bf3310 and 140bf54a0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 45, here 45)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bf5460: initializes a struct with an empty array header, 16-byte aligned field, and three 16-bit values.
void* hkaPoseMatchingUtility::Construct_140bf5460(uint16_t firstIndex /* src: GUESS (medium) */, uint16_t secondIndex /* src: GUESS (medium) */, uint16_t thirdIndex /* src: GUESS (medium) */, void* a5__p) {
    SKD_FN(140bf5460);
    Obj140bf5460* self = (Obj140bf5460*)this;
    const __m128* initVec = (const __m128*)a5__p;
    self->capacity = 0x80000000u;
    self->data = nullptr;
    self->size = 0;
    self->w0 = firstIndex;
    self->w1 = secondIndex;
    self->w2 = thirdIndex;
    self->vec = *initVec;
    return self;
}

// name: hkpBallAndSocketConstraintData::setInWorldSpace  // src: GUESS (confidence: medium) (stores the world pivot in each body's space (hkVector4::setTransformedInversePos))
// sub_140b65c00: calls sub_140aa7200 on this+0x30 (a2,a4), then tail-calls it on this+0x40 (a3,a4).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140b65c00_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be hkpBallAndSocketConstraintData (confidence: medium), field names from there)
struct Struct_140b65c00_self {
    unsigned char _pad_0[0x30];
    unsigned char atoms_pivots_translationA[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char atoms_pivots_translationB[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b65c00_self) == 0x48, "Struct_140b65c00_self layout");
}

extern "C" void hkVector4_setTransformedInversePos(__m128* out, const __m128* M, const __m128* v);  // 140aa7200

extern "C" void sub_140b65c00(Struct_140b65c00_self* self, const __m128* bodyATransform /* src: GUESS (medium) */, const __m128* bodyBTransform /* src: GUESS (medium) */, const __m128* pivot /* src: GUESS (medium) */) {
    hkVector4_setTransformedInversePos((__m128*)&self->atoms_pivots_translationA, bodyATransform, pivot);
    return hkVector4_setTransformedInversePos((__m128*)&self->atoms_pivots_translationB, bodyBTransform, pivot);
}

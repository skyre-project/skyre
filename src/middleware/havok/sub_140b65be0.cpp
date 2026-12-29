// name: hkpBallAndSocketConstraintData::setInBodySpace  // src: FO4_PDB (exact instruction match)
// sub_140b65be0: stores the pivot of each body, in that body's own space.
#include <intrin.h>

namespace {
// Struct_140b65be0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is hkpBallAndSocketConstraintData, field names from there)
struct Struct_140b65be0_self {
    unsigned char _pad_0[0x30];
    unsigned char atoms_pivots_translationA[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char atoms_pivots_translationB[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b65be0_self) == 0x48, "Struct_140b65be0_self layout");
}

extern "C" void sub_140b65be0(Struct_140b65be0_self* self, const __m128* pivotA, const __m128* pivotB) {
    (*(__m128*)&self->atoms_pivots_translationA) = *pivotA;
    *(__m128*)&self->atoms_pivots_translationB = *pivotB;
}

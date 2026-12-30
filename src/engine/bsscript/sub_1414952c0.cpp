// name: BSScript::Internal::SortEntry::Swap  // src: GUESS (confidence: medium) (swaps BSFixedString at +0 via operator= and low 9 bits at +8; called from QuickSortEntries)
// sub_1414952c0: exchange 9-bit field at +8 between two objects via a temp; RAII guard releases temp
#include <windows.h>

namespace {
// Struct_1414952c0_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414952c0_lhs {
    unsigned char _pad_0[0x8];
    int packedBits;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414952c0_lhs) == 0x10, "Struct_1414952c0_lhs layout");
}

#include "types/_nested.h"
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

namespace {
struct TmpGuard {
    void* saved;  // src: GUESS (low) temp object pointer, released in dtor
    int bits;  // src: GUESS (medium) holds the +8 field of rhs
    ~TmpGuard() { BSFixedString_Release(&saved); }
};
}

extern "C" void sub_1414952c0(Struct_1414952c0_lhs* lhs /* src: GUESS (low) */, Struct_1414952c0_lhs* rhs /* src: GUESS (low) */) {
    TmpGuard g;  // src: GUESS (medium) scratch copy of rhs
    BSFixedString_ctor_b1040(&g.saved, rhs);
    g.bits = rhs->packedBits;
    BSFixedString_assign_b11e0(rhs, lhs);
    // swap the low 9 bits of the +8 field between rhs and lhs
    rhs->packedBits ^= (rhs->packedBits ^ lhs->packedBits) & 0x1FF;
    rhs->packedBits = lhs->packedBits ^ ((rhs->packedBits ^ lhs->packedBits) & 0x1FF);
    BSFixedString_assign_b11e0(lhs, &g);
    lhs->packedBits = g.bits;
}

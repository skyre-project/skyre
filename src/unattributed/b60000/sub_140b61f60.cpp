// name: ComparatorLessByKey0x13c  // src: GUESS (confidence: low) (returns bool via out-pointer; null-ordered; compares u32 at +0x13c of double-dereferenced +0x60 memb)
// sub_140b61f60: comparator functor -- *out = (a == null || b == null) ? (b != null) :
// key(a) < key(b), key = **(x+0x60) -> u32 at +0x13c. Returns out.
#include "types/hkpSimulationIsland.h"

namespace {
// Struct_140b61f60_lhsKey: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b61f60_lhsKey {
    unsigned char _pad_0[0x13C];
    unsigned int sortKey;  // 13C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b61f60_lhsKey) == 0x140, "Struct_140b61f60_lhsKey layout");
}
extern "C" bool* sub_140b61f60(bool* out /* src: GUESS (high) */, hkpSimulationIsland* lhs /* src: GUESS (medium) */, hkpSimulationIsland* rhs /* src: GUESS (medium) */) {
    if (!rhs) {
        *out = false;
        return out;
    }
    if (!lhs) {
        *out = true;
        return out;
    }
    Struct_140b61f60_lhsKey* lhsKey = (Struct_140b61f60_lhsKey*)*(char**)lhs->entities.unk00;  // src: GUESS (medium)
    Struct_140b61f60_lhsKey* rhsKey = (Struct_140b61f60_lhsKey*)*(char**)rhs->entities.unk00;  // src: GUESS (medium)
    *out = lhsKey->sortKey < rhsKey->sortKey;
    return out;
}

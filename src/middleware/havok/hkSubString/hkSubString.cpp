// hkSubString: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkSubString.h
#include "types/hkSubString.h"
struct Opaque_140abb380_obj;
namespace {
// Struct_140abb380_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkSubString at the same offsets
struct Struct_140abb380_slot {
    long long start;                    // 00
    long long end;                    // 08
};
static_assert(sizeof(Struct_140abb380_slot) == 0x10, "Struct_140abb380_slot layout");
}
extern "C" int hkString_strLen(void* p);

// sub_140abb380  name: hkSubString::operator=  // src: FO4_PDB (hkSubString::operator=, exact hash of the masked bytes, unique on both sides)
// Stores the object pointer into the first slot, then advances the slot's second word by the callee's result.
int hkSubString::sub_140abb380(void* rhs__p) {
    SKD_FN(140abb380);
    Struct_140abb380_slot* slot /* src: GUESS (medium) */ = (Struct_140abb380_slot*)this;
    Opaque_140abb380_obj* rhs /* name src: FO4_PDB */ = (Opaque_140abb380_obj*)rhs__p;
    slot->start = (long long)rhs;
    int result = hkString_strLen(rhs);  // src: GUESS (low)
    slot->end = slot->start + result;
    return result;
}

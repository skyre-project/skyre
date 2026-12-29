// name: hkPackedNiTriStripsShape::getCollisionFilterInfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of hkpShapeContainer; the LE vtable of the class has the same number of slots and this function there; 2 of 3 other sourced functions in this slot have the name; CommonLib: GetCollisionFilterInfo)
// sub_141086910: look up 32-bit field from 12-byte entry indexed by top byte of id
#include <stdint.h>

namespace {
// Struct_141086910_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141086910_a1 {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
};
static_assert(sizeof(Struct_141086910_a1) == 0x80, "Struct_141086910_a1 layout");
}

namespace {
struct Entry12 {
    uint32_t val;
    uint32_t pad[2];
};

struct SubTable {
    char pad0[0x18];
    uint16_t count;
    char pad1[0x1E];
    Entry12* entries;
};
}

extern "C" uint32_t sub_141086910(Struct_141086910_a1* lookupOwner /* src: GUESS (low) */, uint32_t tagValue /* src: GUESS (low) */) {
    SubTable* tbl = (SubTable*)lookupOwner->unk78;
    uint32_t idx = tagValue >> 24;
    if (idx >= tbl->count)
        return 0;
    return tbl->entries[idx].val;
}

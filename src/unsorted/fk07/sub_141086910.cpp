// name: hkPackedNiTriStripsShape::getCollisionFilterInfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of hkpShapeContainer; the LE vtable of the class has the same number of slots and this function there; 2 of 3 other sourced functions in this slot have the name; CommonLib: GetCollisionFilterInfo)
// sub_141086910: look up 32-bit field from 12-byte entry indexed by top byte of id
#include <stdint.h>
#include "types/hkPackedNiTriStripsShape.h"
#include "second_base.h"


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

extern "C" uint32_t sub_141086910(void* basePart /* src: GUESS (low) */, uint32_t tagValue /* src: GUESS (low) */) {
    const WholeObject<hkPackedNiTriStripsShape, 0x20> self(basePart);  // called through the hkpShapeContainer part at 20
    SubTable* tbl = (SubTable*)self->meshData;
    uint32_t idx = tagValue >> 24;
    if (idx >= tbl->count)
        return 0;
    return tbl->entries[idx].val;
}

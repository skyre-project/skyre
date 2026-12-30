// name: hkpMoppCachedShapeMediator::findExtents  // src: LE_MAP (matching code, hkpMoppCachedShapeMediator::findExtents, matched by vtable slot 0x7 of hkpMoppCachedShapeMediator)
// sub_141116fc0: takes the smallest minimum and the largest maximum of one (min, max) pair over a list of entries picked by index from a record list; writes them to the two output floats and returns the maximum's address.
#include "types/hkpMoppCachedShapeMediator.h"

#include <cstddef>

namespace {
// Axis: one (min, max) float pair inside an entry; src: SHAPE (class not known)
struct Struct_141116fc0_axis {
    float min;                          // 00
    float max;                          // 04
};
static_assert(sizeof(Struct_141116fc0_axis) == 0x8, "Struct_141116fc0_axis layout");

// Entry: one 0x6C-byte entry of the table at self->entries; src: SHAPE (class not known)
struct Struct_141116fc0_entry {
    unsigned char _pad_0[0x4];
    Struct_141116fc0_axis axes[13];  // 04, axes[i] at 04 + 8 * i
};
static_assert(sizeof(Struct_141116fc0_entry) == 0x6C, "Struct_141116fc0_entry layout");

// Ref: one 0x14-byte record of the list passed in; src: SHAPE (class not known)
struct Struct_141116fc0_ref {
    int unk00;                          // 00
    int entryIndex;                     // 04  // src: GUESS (confidence: medium) (index into the entry table)
    unsigned char _pad_08[0xC];
};
static_assert(sizeof(Struct_141116fc0_ref) == 0x14, "Struct_141116fc0_ref layout");

// Folds one entry's pair into the running minimum and maximum. The comparisons are written so that
// a NaN keeps the old value on the minimum side and takes the new value on the maximum side, as retail does.
__forceinline void IncludeAxis(float& lo, float& hi, const Struct_141116fc0_axis& a) {
    if (lo >= a.min)
        lo = a.min;
    if (!(hi > a.max))
        hi = a.max;
}
}  // namespace

extern "C" float* sub_141116fc0(
    hkpMoppCachedShapeMediator* self /* src: GUESS (high) */,
    void* unused /* src: GUESS (high) (retail never reads it) */,
    int axis /* src: GUESS (high) (which (min, max) pair of each entry) */,
    Struct_141116fc0_ref* refs /* src: GUESS (high) */,
    int count /* src: GUESS (high) (number of refs) */,
    float* outMin /* src: GUESS (high) */,
    float* outMax /* src: GUESS (high) */) {
    Struct_141116fc0_entry* entries = (Struct_141116fc0_entry*)self->childBounds;
    const Struct_141116fc0_axis& first = entries[refs[0].entryIndex].axes[axis];
    float lo = first.min;
    float hi = first.max;
    for (int i = 1; i < count; ++i)
        IncludeAxis(lo, hi, entries[refs[i].entryIndex].axes[axis]);
    *outMin = lo;
    *outMax = hi;
    return outMax;
}

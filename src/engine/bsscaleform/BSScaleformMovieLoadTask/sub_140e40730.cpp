// name: GRangeDataArray::GetIteratorByNearestIndex  // src: GUESS (confidence: medium) (finds the range for a position and clamps the iterator index to first or last element)
// sub_140e40730 -- build a clamped iterator {container, index} for container `c` from a lookup key: index = sub_140e3e770(c, key),
// clamped into [0, count-1] using the container's size at +8.
#include "types/IntervalRangeArray.h"
#include "skd_ints.h"
struct IntervalRangeArray;

// Opaque_140e40730_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e40730_key;

namespace {
// Struct_140e40730_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e40730_out {
    unsigned long long rangeArray;           // 00  src: GUESS (medium)
    unsigned long long index;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e40730_out) == 0x10, "Struct_140e40730_out layout");
}
extern "C" unsigned long long IntervalMap_FindRangeIndex(IntervalRangeArray*, long long);  // 140e3e770
extern "C" unsigned long long* sub_140e40730(IntervalRangeArray* container /* src: GUESS (medium) */, Struct_140e40730_out* out /* src: GUESS (medium) */, Opaque_140e40730_key* key /* src: GUESS (medium) */) {
    u64 index = IntervalMap_FindRangeIndex(container, (long long)key);  // src: GUESS (medium) lookup result used as position [retyped index -> u64: GUESS (confidence: low), read off the code]
    out->rangeArray = (unsigned long long)container;
    if ((long long)index < 0) {  // negative lookup result clamps to first element
        out->index = 0;
        return (unsigned long long*)out;
    }
    if ((unsigned long long)container->count <= index) {  // clamp to last element using size at +8
        out->index = (unsigned long long)container->count - 1;
        return (unsigned long long*)out;
    }
    out->index = index;
    return (unsigned long long*)out;
}

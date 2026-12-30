// name: MakeClampedIndexIterator  // src: GUESS (confidence: low) (stores container ptr and index clamped to size-1 into out-struct, returns it)
// Stores object ptr and a clamped index (0 if negative, else min(idx, size-1)) into out-struct; returns out.
#include "types/IntervalRangeArray.h"
#include "skd_ints.h"
struct IntervalRangeArray;

namespace {
// Struct_140e406c0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e406c0_out {
    long long rangeArray;                    // 00  src: GUESS (medium)
    long long index;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e406c0_out) == 0x10, "Struct_140e406c0_out layout");
}
extern "C" unsigned long long IntervalMap_FindRangeIndex(IntervalRangeArray* a, long long b);  // 140e3e770

extern "C" long long* sub_140e406c0(IntervalRangeArray* self /* src: GUESS (medium) */, Struct_140e406c0_out* out /* src: GUESS (medium) */, s64 lookupArg /* src: GUESS (low) */) {
    long long rangeIndex = IntervalMap_FindRangeIndex(self, lookupArg);  // src: GUESS (medium)
    out->rangeArray = (long long)self;
    u64 index = rangeIndex;  // src: GUESS (medium)
    if (rangeIndex >= 0) {
        unsigned long long count = self->count;  // src: GUESS (medium)
        if (index < count)
            out->index = index;
        else
            out->index = count - 1;
        return (long long*)out;  // src: GUESS (low)
    } else {
        out->index = 0;
        return (long long*)out;  // src: GUESS (low)
    }
}

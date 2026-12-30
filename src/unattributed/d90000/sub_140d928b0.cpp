// name: ArrayIterator::ArrayIterator  // src: GUESS (confidence: low) (stores container ptr, clamps index to count-1 from owner[1], returns result pair)
// sub_140d928b0: store owner ptr, clamp index (a1[1]-1 bound) into a2[1]; returns a2
#include <stddef.h>
#include "types/Struct_140d911e0.h"

namespace {
// Struct_140d928b0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d928b0_result {
    void* array;                        // 00  src: GUESS (medium)
    unsigned long long lookupIndex;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d928b0_result) == 0x10, "Struct_140d928b0_result layout");
}
extern "C" long long FindNearestRangeIndex(void* array, long long position);  // 140d91640

extern "C" void* sub_140d928b0(Struct_140d911e0* owner /* src: GUESS (medium) */, Struct_140d928b0_result* result /* src: GUESS (medium) */, ptrdiff_t index /* src: GUESS (low) */) {
    long long lookupIndex = FindNearestRangeIndex(owner, index);  // src: GUESS (low)
    result->array = owner;
    if (lookupIndex >= 0) {
        unsigned long long count = (unsigned long long)owner->rangeCount;  // src: GUESS (medium)
        if ((unsigned long long)lookupIndex < count)
            result->lookupIndex = (unsigned long long)lookupIndex;
        else
            result->lookupIndex = count - 1;  // clamp to last valid index
    } else {
        result->lookupIndex = 0;
    }
    return result;
}

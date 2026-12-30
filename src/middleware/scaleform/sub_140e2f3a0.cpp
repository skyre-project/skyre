// name: G_LowerBound_Pointers  // src: GUESS (confidence: medium) (binary search over an array of pointers with a comparison function)
// Binary search over a pointer array {data,count} with predicate a3(elem,*key); returns insertion index.
#include "skd_ints.h"

namespace {
// Struct_140e2f3a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2f3a0_a1 {
    void* items;                        // 00  src: GUESS (medium)
    long long itemCount;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2f3a0_a1) == 0x10, "Struct_140e2f3a0_a1 layout");
}
extern "C" long long sub_140e2f3a0(Struct_140e2f3a0_a1* sortedList /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, unsigned (*a3)(void*, unsigned)) {
    s64 n = sortedList->itemCount;
    s64 i = 0;
    while (n > 0) {
        s64 half = n >> 1;
        s64 mid = half + i;
        if (a3(((void**)sortedList->items)[mid], *key)) {
            i = mid + 1;
            n += -1 - half;
        } else {
            n = half;
        }
    }
    return i;
}

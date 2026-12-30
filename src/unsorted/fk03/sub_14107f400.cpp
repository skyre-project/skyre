// name: ArraySort  // src: GUESS (confidence: low) (reads data pointer at +0x10 and count at +0x18, then quicksorts with an empty comparator when count )
// Array sort wrapper that tail-calls quicksort (sub_14107f530) with an empty comparator when count > 1.
#include "types/hkpAllRayHitTempCollector.h"
#include "types/Struct_14107f400.h"
#include <stdint.h>

namespace {
// Struct_14107f400_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14107f400_a1 {
    unsigned char _pad_0[0x10];
    void* hits;                        // 10  src: GUESS (medium)
    unsigned int hitCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14107f400_a1) == 0x20, "Struct_14107f400_a1 layout");
}

namespace {
struct EmptyComp {};
}  // namespace

extern "C" void QuickSortRecordsByFloatKey(void* data, int lo, int hi, EmptyComp comp);  // 14107f530

extern "C" void sub_14107f400(hkpAllRayHitTempCollector* collector /* src: GUESS (low) */) {
    int count = ((Struct_14107f400_a1*)collector)->hitCount;
    if (count > 1) {
        EmptyComp comp;
        QuickSortRecordsByFloatKey((((Struct_14107f400_a1*)collector)->hits), 0, count - 1, comp);
    }
}

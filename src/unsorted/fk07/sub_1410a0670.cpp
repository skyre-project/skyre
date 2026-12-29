// name: bhkPickData::SortHitsByDistance  // src: GUESS (confidence: medium) (sorts array at +0x10 by count at +0x18 with comparator; caller is bhkWorld::PickObject)
// Sorts the array at a1+0x10 when its count at a1+0x18 is greater than 1.
#include "types/Struct_14104be80.h"
#include <stdint.h>

namespace {
struct Less {
    unsigned char pad;
};
}  // namespace

extern "C" void QuickSortRecordsByFloatKey(void* data, int lo, int hi, Less cmp);  // 14107f530

extern "C" void sub_1410a0670(Struct_14104be80* recordList /* src: GUESS (medium) */) {
    int count = (int)recordList->unk18;
    if (count > 1) {
        Less cmp;
        QuickSortRecordsByFloatKey(recordList->unk10, 0, count - 1, cmp);
    }
}

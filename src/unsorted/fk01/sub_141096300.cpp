// name: QuickSortRecords  // src: GUESS (confidence: medium) (wraps quicksort callee over array at +0x10 with count at +0x18, range 0..count-1)
// sub_141096300: quicksort wrapper over array at +0x10 / count at +0x18
#include <stdint.h>

namespace {
// Struct_141096300_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141096300_a1 {
    unsigned char _pad_0[0x10];
    void* entries;                        // 10  src: GUESS (medium)
    int count;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141096300_a1) == 0x20, "Struct_141096300_a1 layout");
}

extern "C" long long quicksort_partition_records64(void* items, int lo, int hi, unsigned char a4);  // 1407e9810

namespace {
struct EmptyCmp {};
}

extern "C" void sub_141096300(Struct_141096300_a1* recordList /* src: GUESS (medium) */) {
    int count = recordList->count;
    if (count > 1) {
        EmptyCmp cmp;
        quicksort_partition_records64(recordList->entries, 0, count - 1, *(unsigned char*)&cmp);
    }
}

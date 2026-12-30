// name: QuickSortKeys64  // src: GUESS (confidence: medium) (recursive quicksort partition with pivot swaps over a uint64 key array, count at +0x10)
// Recursive quicksort partition over a uint64 key array (data ptr at keys[0], count dword at +0x10).
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140951920_keys: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140951920_keys {
    unsigned long long keys;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140951920_keys) == 0x18, "Struct_140951920_keys layout");
}

extern "C" void sub_140951920(Struct_140951920_keys* keys /* src: GUESS (medium) */, int64_t ctx /* src: GUESS (low) */, unsigned int lo /* src: GUESS (medium) */, unsigned int hi /* src: GUESS (medium) */);

extern "C" void sub_140951920(Struct_140951920_keys* keys /* src: GUESS (medium) */, int64_t ctx /* src: GUESS (low) */, unsigned int lo /* src: GUESS (medium) */, unsigned int hi /* src: GUESS (medium) */) {
    unsigned int i;  // src: GUESS (medium) current partition start
    unsigned int left;  // src: GUESS (medium) left scan index
    unsigned int right;  // src: GUESS (medium) right scan index
    uint64_t* data;  // src: GUESS (medium) key array base
    int64_t offset;  // src: GUESS (medium) byte offset of pivot slot
    u64* pivotSlot;  // src: GUESS (medium)
    uint64_t pivot;  // src: GUESS (medium)
    uint64_t tmp;  // src: GUESS (medium) swap temp
    u64* rightSlot;  // src: GUESS (medium)
    uint64_t tmp2;  // src: GUESS (medium) swap temp
    if (lo < hi) {
        i = lo;
        do {
            data = (uint64_t*)keys->keys;
            left = i;
            right = hi;
            offset = 8LL * i;
            pivotSlot = (u64*)(offset + (int64_t)data);
            if (i < hi) {
                for (;;) {
                    data = (uint64_t*)keys->keys;
                    pivot = *pivotSlot;
                    while (data[right] > pivot) {
                        if (left >= --right)
                            goto LABEL_7;
                    }
                    for (;;) {
                        tmp2 = data[left];
                        if (tmp2 > pivot)
                            break;
                        if (++left >= right)
                            goto LABEL_7;
                    }
                    data[left] = data[right];
                    data[right] = tmp2;
                }
            }
        LABEL_7:
            // Move pivot into its final slot at 'right'.
            tmp = *(uint64_t*)((char*)data + offset);
            rightSlot = &data[right];
            *(uint64_t*)((char*)data + offset) = *rightSlot;
            *rightSlot = tmp;
            if (right)
                sub_140951920(keys, ctx, i, right - 1);
            // Stop when the partition reaches the last element (count stored at +0x10).
            if (right >= keys->count - 1)
                break;
            i = right + 1;
        } while (right + 1 < hi);
    }
}

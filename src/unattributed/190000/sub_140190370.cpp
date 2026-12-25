// name: BSTArrayBase_RemoveAtIter  // src: GUESS (confidence: low) (computes index from end pointer, shifts tail down via memmove helper, decrements count, returns remo)
// Computes a split-range element pointer into *a2 (count from *a3-*a1), shifting via sub_140ce0980 when state != 1.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned long long* sub_140190370(clib::BSTArray<void>* range /* src: GUESS (low) */, u64* outElem /* src: GUESS (low) */, s64* end /* src: GUESS (low) */) {
    long long base = (long long)range->data;  // src: GUESS (medium)
    int count = range->size;  // src: GUESS (medium)
    long long index = (*end - (long long)range->data) >> 3;  // src: GUESS (medium)
    if (count == 1) {
        if (base) {
            range->size = 0;
            count = 0;
        }
    } else {
        // Shift the remaining elements down by one slot.
        BSTArrayBase_MoveItems(&range->size, (char*)base, index, (int)index + 1, count - (int)index - 1, 8);
        count = --*(int*)&range->size;
    }
    if (count)
        *outElem = (long long)range->data + 8LL * (unsigned int)index;
    else
        *outElem = 0;
    return outElem;  // src: GUESS (low)
}

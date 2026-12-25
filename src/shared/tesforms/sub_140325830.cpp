// name: BSTArrayBase::EraseAtIterator  // src: GUESS (confidence: low) (removes the item at itemPtr, compacts the tail, writes the next element address or 0 to outPtr)
// sub_140325830: index-range helper; optional compaction via sub_140ce0980, then writes *a2 = base + idx*8 (or 0) and returns a2.
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements

extern "C" __int64* sub_140325830(clib::BSTArray<void>* self /* src: GUESS (medium) */, s64* outPtr /* src: GUESS (medium) */, s64* itemPtr /* src: GUESS (low) */) {
    __int64 base = (long long)self->data;  // src: GUESS (medium)
    int count = self->size;  // src: GUESS (medium)
    __int64 idx = (*itemPtr - (long long)self->data) >> 3;  // src: GUESS (medium)
    if (count == 1) {
        if (base) {
            self->size = 0;
            count = 0;
        }
    } else {
        // Compact the tail of the array over the removed slot.
        BSTArrayBase_MoveItems(&self->size, (char*)base, idx, (int)idx + 1, count - (int)idx - 1, 8);
        count = --*(int*)&self->size;
    }
    if (count)
        *outPtr = (long long)self->data + 8 * (unsigned int)idx;
    else
        *outPtr = 0;
    return outPtr;  // src: GUESS (low)
}

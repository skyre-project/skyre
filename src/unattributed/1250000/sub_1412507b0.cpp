// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail with element-size-8 memmove helper, then decrements count by removed amount; clears coun)
// sub_1412507b0: if a3 == count, zero count when data non-null; else shift via sub_140ce0980 and count -= a3
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1412507b0(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    int count = self->size;  // src: GUESS (medium)
    int* countPtr = (int*)&self->size;  // src: GUESS (medium)
    char* buffer = (char*)self->data;  // src: GUESS (medium)
    if (removeCount == count) {
        // nothing left to shift; clear the count only if there is backing storage
        if (buffer)
            *countPtr = 0;
    } else {
        // shift the tail down over the removed range, then drop the removed count
        BSTArrayBase_MoveItems(&self->size, buffer, index, index + removeCount, count - index - removeCount, 8);
        *countPtr -= removeCount;
    }
}

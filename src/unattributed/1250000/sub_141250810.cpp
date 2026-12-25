// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (erases a run of 0x18-byte elements, shifts the tail down via memmove helper, decrements count at sel)
// sub_141250810: if count==a3 clear count when base set; else shift via sub_140ce0980 and subtract a3 from count
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_141250810(clib::BSTArray<void>* self /* src: GUESS (high) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    int count = self->size;  // src: GUESS (medium)
    int* countPtr = (int*)&self->size;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    if (removeCount == count) {
        // Removing everything: just reset the count, and only if the buffer exists.
        if (base)
            *countPtr = 0;
    } else {
        // Move the tail (elements after the removed run) down over the gap, then shrink the count.
        BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, count - index - removeCount, 0x18);
        *countPtr -= removeCount;
    }
}

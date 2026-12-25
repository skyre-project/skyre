// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (count at +0x10, element shift via sub_140ce0980 with 8-byte elements, count reduced by removeCount; )
// sub_1409a5900: if a3 == count field (+0x10), zero it when base set; else shift elements via sub_140ce0980 and subtract a3 from count.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980

extern "C" void sub_1409a5900(clib::BSTArray<void>* self /* src: GUESS (high) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned count = self->size;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    int* countPtr = (int*)&self->size;  // src: GUESS (medium)
    if (removeCount == (int)count) {
        // Removing everything: just clear the count when there is storage.
        if (base)
            *countPtr = 0;
    } else {
        // Shift the tail down over the removed range, then shrink the count.
        BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, (int)count - index - removeCount, 8);
        *countPtr -= removeCount;
    }
}

// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (count at +0x10 and base at +0 match BSTArray layout; shifts tail down and subtracts removeCount)
// sub_1410de120: if a3 == count, zero count when base non-null; else shift elements via sub_140ce0980 and subtract a3 from count.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1410de120(clib::BSTArray<void>* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    int count = self->size;  // src: GUESS (medium)
    int* countPtr = (int*)&self->size;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    if (removeCount == count) {
        // Removing everything: clear the count only if the buffer exists.
        if (base)
            *countPtr = 0;
    } else {
        // Move the tail down over the removed range; 0x50 is the element stride.
        BSTArrayBase_MoveItems(&self->size, base, dstIdx, dstIdx + removeCount, count - dstIdx - removeCount, 0x50);
        *countPtr -= removeCount;
    }
}

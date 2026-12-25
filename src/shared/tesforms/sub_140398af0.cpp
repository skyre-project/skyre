// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes count elements at index, shifts the tail with 8-byte elements, decrements the count at +0x10)
// sub_140398af0: clamp count to span at [self+0x10], call sub_140ce0980(elemSize 8), then self->count -= a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140398af0(clib::BSTArray<void>* self /* src: GUESS (high) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned int size = self->size;  // src: GUESS (medium)
    unsigned int clampedCount = count;  // src: GUESS (medium)
    unsigned int remaining = size - index - count;  // src: GUESS (medium)
    // Limit the removal so it never reaches past the end of the array.
    if (remaining < count)
        clampedCount = remaining;
    BSTArrayBase_MoveItems(&self->size, self->data, index, size - clampedCount, clampedCount, 8);
    self->size -= count;
}

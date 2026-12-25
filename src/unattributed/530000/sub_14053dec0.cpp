// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (clamps count to tail, shifts tail via helper with elemSize 8, decrements count at +0x10)
// sub_14053dec0: clamp count vs. [self+0x10], call sub_140ce0980 (elemSize 8), then [self+0x10] -= a3
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_14053dec0(clib::BSTArray<void>* self /* src: GUESS (low) */, int index /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */) {
    int elementCount = self->size;  // src: GUESS (medium) element count stored at +0x10
    unsigned int clampedCount = count;  // src: GUESS (medium)
    unsigned int remaining = (unsigned int)elementCount - (unsigned int)index - count;  // src: GUESS (medium)
    if (remaining < count)
        clampedCount = remaining;
    BSTArrayBase_MoveItems(&self->size, self->data, index, elementCount - (int)clampedCount, clampedCount, 8);
    *(int*)&self->size -= (int)count;
}

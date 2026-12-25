// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (shifts tail via sub_140ce0980 with elemSize 8, then decrements count at +0x10 by removeCount)
// Clamped range removal on a {base, count@+0x10} container: calls sub_140ce0980 then subtracts removeCount from count.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140772800(clib::BSTArray<void>* self, int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int elemCount = self->size;  // src: GUESS (medium)
    int* countField = (int*)&self->size;  // src: GUESS (medium)
    unsigned int clampedCount = removeCount;  // src: GUESS (medium)
    unsigned int tailCount = elemCount - index - removeCount;  // src: GUESS (medium)
    // Clamp to the number of elements actually after the removal point.
    if (tailCount < removeCount)
        clampedCount = tailCount;
    BSTArrayBase_MoveItems(&self->size, self->data, index, elemCount - clampedCount, clampedCount, 8);
    *countField -= removeCount;
}

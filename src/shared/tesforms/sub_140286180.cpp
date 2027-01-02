// name: TESFormList::RemoveRange  // src: GUESS (confidence: low) (clamps removeCount to tail, shifts 8-byte elements via sub_140ce0980, decrements count at +0x10)
// Clamped shift/move of elements in a container at +0x10 count; wraps sub_140ce0980 then decrements count.
#include "types/_nested.h"

extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (low) */, void* base /* src: GUESS (low) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0980

extern "C" void sub_140286180(clib::BSTArray<void>* self, int dstIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int count = self->size;  // src: GUESS (medium)
    unsigned int clampedCount = removeCount;  // src: GUESS (medium)
    unsigned int tailCount = (unsigned int)count - (unsigned int)dstIdx - removeCount;  // src: GUESS (medium)
    if (tailCount < removeCount)
        clampedCount = tailCount;
    BSTArrayBase_MoveItems(&self->size, self->data, dstIdx, count - (int)clampedCount, clampedCount, 8);
    (*(int*)&self->size) -= (int)removeCount;
}

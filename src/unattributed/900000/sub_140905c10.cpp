// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (shifts tail over removed range via helper with elemSize 8, then decrements length at +0x10)
// sub_140905c10: clamp count from a1[+0x10], call sub_140ce0980 with elemSize 8, then *(a1+0x10) -= a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140905c10(clib::BSTArray<void>* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int len = self->size;  // src: GUESS (medium) stored length at +0x10
    int* lenPtr = (int*)&self->size;  // src: GUESS (medium) same field, written back below
    unsigned int clampedCount = count;  // src: GUESS (medium)
    unsigned int remaining = len - dstIdx - count;  // src: GUESS (medium) elements past dstIdx
    if (remaining < count)
        clampedCount = remaining;
    // shift the tail down over the removed range (ArrayBase::MoveElements, elemSize 8)
    BSTArrayBase_MoveItems(&self->size, self->data, dstIdx, len - (int)clampedCount, clampedCount, 8);
    *lenPtr -= (int)count;
}

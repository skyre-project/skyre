// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail over removed span via sub_140ce0980 with elemSize 8, then decrements count at self+0x10)
// Clamped element-range move on a {base, int count} container: calls sub_140ce0980 then shrinks count.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140772320(clib::BSTArray<void>* self, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int elemCount = self->size;  // src: GUESS (medium)
    unsigned int moveCount = count;  // src: GUESS (medium)
    unsigned int tailAvail = (unsigned int)elemCount - (unsigned int)dstIdx - count;  // src: GUESS (low)
    // clamp the move so it never covers more elements than remain after the removed span
    if (tailAvail < count)
        moveCount = tailAvail;
    BSTArrayBase_MoveItems(&self->size, self->data, dstIdx, elemCount - (int)moveCount, moveCount, 8);
    *(int*)&self->size -= (int)count;
}

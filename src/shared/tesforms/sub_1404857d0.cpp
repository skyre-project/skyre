// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down with clamped count, then decrements the size field at +0x10)
// Shifts/moves a block of elements inside a container (clamped count), then decrements its size field by a3.
#include "types/_nested.h"
#include <windows.h>
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void sub_1404857d0(clib::BSTArray<void>* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int size = self->size;  // src: GUESS (medium) element count at +0x10
    unsigned int count = removeCount;  // src: GUESS (medium) number of elements to move
    unsigned int tail = (unsigned int)size - (unsigned int)dstIdx - removeCount;  // src: GUESS (medium) elements after the block
    if (tail < removeCount)
        count = tail;  // clamp so the move never reads past the end
    BSTArrayBase_MoveItems(&self->size, self->data, dstIdx, size - (int)count, count, 8);
    *(int*)&self->size -= (int)removeCount;
}

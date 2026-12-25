// name: BSTArray_RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements over the removed span via sub_140ce0980, then decrements the count at +0x10)
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140772740(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = self->size;  // src: GUESS (medium) element count at +0x10
    unsigned int remaining = (unsigned int)size - (unsigned int)index - count;  // src: GUESS (medium) slots after index
    unsigned int moveCount = count;  // src: GUESS (medium) clamped to remaining slots
    if (remaining < count)
        moveCount = remaining;
    BSTArrayBase_MoveItems(&self->size, self->data, index, size - (int)moveCount, moveCount, 8);
    *(int*)&self->size -= (int)count;
}

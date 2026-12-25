// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements over removed range via helper, decrements count at self+0x10, data pointer at s)
#include "types/_nested.h"
#include <windows.h>
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// Removes removeCount 8-byte elements starting at startIdx; the count at self+0x10 is reduced by the removed amount.
extern "C" void sub_140772500(clib::BSTArray<void>* self, int startIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int size = self->size;  // src: GUESS (medium)
    unsigned int count = removeCount;  // src: GUESS (medium)
    unsigned int tail = (unsigned int)size - (unsigned int)startIdx - removeCount;  // src: GUESS (medium)
    // Clamp the removal to the number of elements after startIdx.
    if (tail < removeCount) count = tail;
    BSTArrayBase_MoveItems(&self->size, self->data, startIdx, size - (int)count, count, 8);
    *(int*)&self->size -= (int)removeCount;
}

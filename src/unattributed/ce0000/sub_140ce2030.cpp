// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (closes a gap by shifting the tail down over the removed range, then decrements the count at self+0x1)
// Clamped range shift: calls sub_140ce0980 on the array at self+0x10, then shrinks the count at self+0x10 by count.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140ce2030(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int arraySize = self->size;  // src: GUESS (medium)
    unsigned int remaining = arraySize - index - (int)count;  // src: GUESS (low)
    int shift = count;  // src: GUESS (medium)
    // Clamp the shift so it never exceeds the elements available past index.
    if (remaining < count)
        shift = remaining;
    BSTArrayBase_MoveItems(&self->size, self->data, index, arraySize - shift, shift, 8);
    *(int*)&self->size -= (int)count;
}

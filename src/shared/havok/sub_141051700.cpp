// name: hkArray::RemoveRange  // src: GUESS (confidence: medium) (removes index..index+removeCount from counted array at +0x10 by shifting tail down and shrinking cou)
// Conditional clear/shift of a counted array at self (count at +0x10, base at +0x0).
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980

extern "C" void sub_141051700(clib::BSTArray<void>* self, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    int count = self->size;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    if (removeCount == count) {
        // Removing everything: just reset the count if there is storage.
        if (base)
            self->size = 0;
    } else {
        // Shift the tail down over the removed range, then shrink the count.
        BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, count - index - removeCount, 8);
        *(int*)&self->size -= removeCount;
    }
}

// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: low) (removes a count-sized run of 8-byte elements at an index, zeroing count when removing all, and shift)
// sub_141224410: if count==a3, zero count when base non-null; else shift range via sub_140ce0980 and count -= a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_141224410(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (low) */, int removeCount /* src: GUESS (medium) */) {
    int count = self->size;  // src: GUESS (medium)
    int* countPtr = (int*)&self->size;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    if (removeCount == count) {
        // Removing every element: just reset the count, skip the shift.
        if (base)
            *countPtr = 0;
    } else {
        // Shift the tail down over the removed run, then shrink the count.
        BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, count - index - removeCount, 8);
        *countPtr -= removeCount;
    }
}

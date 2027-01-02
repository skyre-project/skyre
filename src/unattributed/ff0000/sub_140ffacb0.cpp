// name: ArrayRemoveRange  // src: GUESS (confidence: medium) (removes removeCount elements at index by shifting the tail down with 8-byte elements, then decrement)
#include "types/_nested.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Removes removeCount entries starting at index from a 16-byte-header array (data at +0, count at +0x10).
extern "C" void sub_140ffacb0(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    int count = self->size;  // src: GUESS (medium)
    int* countPtr = (int*)&self->size;  // src: GUESS (medium)
    char* data = (char*)self->data;  // src: GUESS (medium)
    if (removeCount == count) {
        // Removing everything: just reset the count if there is storage.
        if (data)
            *countPtr = 0;
    } else {
        // Shift the tail down over the removed range (sub_140ce0980 = ArrayBase::MoveElements), then shrink the count.
        BSTArrayBase_MoveItems(&self->size, data, index, index + removeCount, count - index - removeCount, 8);
        *countPtr -= removeCount;
    }
}

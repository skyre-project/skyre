// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes a count-sized range at an index, shifts tail via helper, decrements count at self+0x10)
// sub_141514410: if *(self+0x10)==a3 zero it (when base set); else shift elements via sub_140ce0980 and subtract a3 from count.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_141514410(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    int count = self->size;  // src: GUESS (medium) // element count stored at +0x10
    int* countPtr = (int*)&self->size;  // src: GUESS (medium) // same field, written back below
    char* base = (char*)self->data;  // src: GUESS (medium) // data buffer pointer
    if (removeCount == count) {
        // Removing everything: just reset the count if there is storage.
        if (base)
            *countPtr = 0;
    } else {
        // Shift the tail down over the removed range, then shrink the count.
        BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, count - index - removeCount, 8);
        *countPtr -= removeCount;
    }
}

// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: low) (shifts tail over removed range using 16-byte elements, decrements count at +0x10, zeroes it when rem)
// Shifts a 16-byte-element array tail after removing a3 elements at index a2; updates count at +0x10.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140812fd0(clib::BSTArray<void>* self, int removeIdx /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned cnt = self->size;  // src: GUESS (medium)
    char* base = (char*)self->data;  // src: GUESS (medium)
    if ((unsigned)removeCount == cnt) {
        // Removing everything: just reset the count when there is a backing buffer.
        if (base)
            self->size = 0;
    } else {
        BSTArrayBase_MoveItems(&self->size, base, removeIdx, removeIdx + removeCount, (int)cnt - removeIdx - removeCount, 0x10);
        self->size -= removeCount;
    }
}

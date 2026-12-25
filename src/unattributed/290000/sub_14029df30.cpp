// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down by removeCount, decrements count at +0x10, returns old count)
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_14029df30(clib::BSTArray<void>* self /* src: GUESS (low) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned oldCount = self->size;  // src: GUESS (high) (returned as the old count)
    char* base = (char*)self->data;  // src: GUESS (medium)
    if (removeCount == (int)oldCount) {
        // Removing everything: just reset the count when the buffer exists.
        if (base)
            self->size = 0;
        return oldCount;  // src: GUESS (low)
    }
    // Move the tail down over the removed range, then shrink the count.
    BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, (int)oldCount - index - removeCount, 0x18);  // src: GUESS (low)
    *(int*)&self->size -= removeCount;
    return oldCount;  // src: GUESS (low)
}

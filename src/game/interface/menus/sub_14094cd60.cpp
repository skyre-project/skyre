// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts tail over removed range via memmove helper, decrements count at +0x10, returns old size)
#include "types/_nested.h"
#include <windows.h>
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" long long sub_14094cd60(clib::BSTArray<void>* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned int size = self->size;  // src: GUESS (medium) element count at +0x10
    char* base = (char*)self->data;
    int* countPtr = (int*)&self->size;  // src: GUESS (medium) points at the count field
    if (removeCount == (int)size) {
        // Removing everything: just drop the buffer's contents.
        if (base)
            *countPtr = 0;
        return size;
    }
    // Shift the tail down over the removed range (8-byte elements).
    BSTArrayBase_MoveItems(&self->size, base, index, index + removeCount, (int)size - index - removeCount, 8);
    *countPtr -= removeCount;
    return size;
}

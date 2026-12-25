// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (shifts tail elements down by removeCount with 8-byte stride, decrements count at this+0x10, returns )
// sub_140915b00: compact/shift a counted array segment at this+0x10; returns the cached count.
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" unsigned long long sub_140915b00(clib::BSTArray<void>* self /* src: GUESS (medium) */, int start /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned int elemCount = self->size;  // src: GUESS (medium)
    char* storage = (char*)self->data;  // src: GUESS (medium)
    if (removeCount == (int)elemCount) {
        // Removing the whole segment: just reset the count when there is backing storage.
        if (storage)
            self->size = 0;
        return elemCount;  // src: GUESS (low)
    }
    // Move the tail after the removed range down over it (8-byte elements).
    BSTArrayBase_MoveItems(&self->size, storage, start, start + removeCount, (int)elemCount - start - removeCount, 8);  // src: GUESS (low)
    *(int*)&self->size -= removeCount;
    return elemCount;  // src: GUESS (low)
}

// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: low) (buffer pointer at +0, uint count at +0x10, 16-byte elements shifted by helper, count reduced by rang)
// Erase-range helper: shifts 16-byte elements past [startIdx,startIdx+count) and adjusts the count at +0x10.
#include "types/_nested.h"
#include <stddef.h>

// Opaque_140771fb0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140771fb0_self;

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_140771fb0(clib::BSTArray<void>* container /* src: GUESS (medium) */, int startIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    long long oldCount;  // src: GUESS (medium)
    unsigned int* countPtr;  // src: GUESS (high)
    long long buffer;  // src: GUESS (medium)
    oldCount = container->size;
    countPtr = &container->size;
    buffer = (long long)container->data;
    if (count == (int)oldCount) {
        // Range covers the whole tail: just reset the count when there is storage.
        if (buffer)
            *(int*)countPtr = 0;
    } else {
        BSTArrayBase_MoveItems(&container->size, (char*)buffer, startIdx, startIdx + count, (int)oldCount - startIdx - count, 0x10);  // src: GUESS (low)
        *(int*)countPtr -= count;
    }
    return oldCount;  // src: GUESS (low)
}

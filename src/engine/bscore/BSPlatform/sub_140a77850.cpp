// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes a count-sized run at an index, shifts the tail via sub_140ce0980, decrements the count at +0)
// sub_140a77850: if count equals a3, zero the count when the base is non-null; else shift via sub_140ce0980 and decrement count by a3.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_140a77850(clib::BSTArray<void>* arr /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int removeCount /* src: GUESS (medium) */) {
    unsigned count = arr->size;  // src: GUESS (medium)
    unsigned* countPtr = &arr->size;  // src: GUESS (medium)
    long long base = (long long)arr->data;  // src: GUESS (medium)
    if (removeCount == (int)count) {
        // Removing everything: clear the count only if there is backing storage.
        if (base)
            *countPtr = 0;
    } else {
        // Move the tail down over the removed run, then shrink the count.
        BSTArrayBase_MoveItems(&arr->size, (char*)base, dstIdx, dstIdx + removeCount, (int)count - dstIdx - removeCount, 8);
        *countPtr -= removeCount;
    }
    return count;
}

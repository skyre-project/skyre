// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (Shifts 8-byte elements via a memmove-like helper, then decrements the count at +0x10; called from Li)
// Shifts/removes a span of 8-byte elements via sub_140ce0980 and decrements the count at +0x10.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1407727a0(clib::BSTArray<void>* list /* src: GUESS (medium) */, int startIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    unsigned int count = list->size;  // element count at +0x10
    unsigned int clampedCount = removeCount;  // src: GUESS (medium)
    unsigned int tailCount = count - startIdx - removeCount;  // src: GUESS (medium)
    // Clamp the removal to the number of elements after startIdx.
    if (tailCount < removeCount)
        clampedCount = tailCount;
    BSTArrayBase_MoveItems(&list->size, list->data, startIdx, count - clampedCount, clampedCount, 8);
    list->size -= removeCount;
}

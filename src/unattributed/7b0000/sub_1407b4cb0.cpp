// name: BSTArray_RemoveRange  // src: GUESS (confidence: low) (removes a count-range at index, moves tail elements into the gap, decrements the count at +0x10)
// Clamps a count-range by a3 and calls sub_140ce0980 with element size 8, then decrements the count field.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1407b4cb0(clib::BSTArray<void>* container /* src: GUESS (low) */, int index /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */) {
    int totalCount = container->size;  // src: GUESS (medium) count field at +0x10
    int* countField = (int*)&container->size;  // src: GUESS (medium) pointer to count field
    unsigned int clampedCount = count;  // src: GUESS (medium) range length after clamp
    // Limit the removed range to the elements that actually follow it.
    unsigned int remaining = (unsigned int)totalCount - (unsigned int)index - count;  // src: GUESS (medium) elements after the range
    if (remaining < count)
        clampedCount = remaining;
    BSTArrayBase_MoveItems(countField, container->data, index, totalCount - (int)clampedCount, clampedCount, 8);
    *countField -= (int)count;
}

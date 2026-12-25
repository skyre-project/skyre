// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (shifts the clamped tail over the removed range via sub_140ce0980, then decrements the count at +0x10)
// Clamped element-range shift on the container at this+0x10; forwards to sub_140ce0980 with elemSize 8.
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1406c2700(clib::BSTArray<void>* self /* src: GUESS (medium) */, int removeIndex /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    int elementCount = self->size;  // src: GUESS (medium) container element count
    int* countField = (int*)&self->size;  // src: GUESS (medium) pointer to the count field
    unsigned int shiftCount = removeCount;  // src: GUESS (low) number of elements to shift
    unsigned int tailCount = elementCount - removeIndex - (int)removeCount;  // src: GUESS (medium) elements after the removed range
    // Clamp the shift to the tail so elements past the end are never moved.
    if (tailCount < removeCount)
        shiftCount = tailCount;
    BSTArrayBase_MoveItems(countField, self->data, removeIndex, elementCount - (int)shiftCount, shiftCount, 8);
    *countField -= (int)removeCount;
}

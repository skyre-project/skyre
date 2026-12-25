// name: ArrayBase::RemoveRange  // src: GUESS (confidence: medium) (clamps a removal count to the tail after dstIdx, memmoves 8-byte elements via sub_140ce0980, then de)
// sub_1403cd7f0: clamp-and-shift a [+0x10] count field (elemSize 8) via sub_140ce0980, then count -= a3
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1403cd7f0(BSTEventSource* self /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    // count field lives at +0x10 of the object
    int* countField = (int*)&self->sinks.size;  // src: GUESS (medium)
    int count = *countField;  // src: GUESS (medium)
    unsigned int clampedCount = removeCount;  // src: GUESS (medium)
    unsigned int remaining = count - dstIdx - (int)removeCount;  // src: GUESS (medium)
    // clamp the amount to what is left after dstIdx
    if (remaining < removeCount)
        clampedCount = remaining;
    char* elements = (char*)self->sinks.data;  // src: GUESS (medium)
    BSTArrayBase_MoveItems(countField, elements, dstIdx, count - (int)clampedCount, clampedCount, 8);
    *countField -= (int)removeCount;
}

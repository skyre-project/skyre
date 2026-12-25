// name: BSTArray::RemoveElements  // src: GUESS (confidence: medium) (shifts the tail over removed range via sub_140ce0980 then decrements the +0x10 count field)
// sub_1409f6ad0: clamp count to field at +0x10, shift elements via sub_140ce0980 (elemSize 8), then decrement field by count.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6ad0(BSTEventSource* self /* src: GUESS (low) */, int dstIdx /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int elemCount = self->sinks.size;  // src: GUESS (medium)
    int* countField = (int*)&self->sinks.size;  // src: GUESS (medium)
    unsigned int shiftCount = count;  // src: GUESS (medium)
    unsigned int tailCount = elemCount - dstIdx - count;  // src: GUESS (medium)
    // Clamp the shift to the number of tail elements actually present.
    if (tailCount < count)
        shiftCount = tailCount;
    BSTArrayBase_MoveItems(countField, self->sinks.data, dstIdx, elemCount - shiftCount, shiftCount, 8);
    *countField -= count;
}

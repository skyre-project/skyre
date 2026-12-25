// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (data pointer at +0, count at +0x10, clamps removal to tail, memmove-like shift with elemSize 8)
// sub_1409f6650: clamp count against field at +0x10, call sub_140ce0980 with elemSize 8, then decrement field by a3.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f6650(BSTEventSource* self, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = self->sinks.size;  // src: GUESS (medium)
    unsigned* countField = &self->sinks.size;  // src: GUESS (medium) element count
    unsigned int removeCount = count;  // src: GUESS (medium)
    unsigned int remaining = (unsigned int)(size - index) - count;  // src: GUESS (medium)
    // Clamp so we never remove more elements than follow the index.
    if (remaining < count)
        removeCount = remaining;
    BSTArrayBase_MoveItems(countField, self->sinks.data, index, size - (int)removeCount, removeCount, 8);
    *(int*)countField -= (int)count;
}

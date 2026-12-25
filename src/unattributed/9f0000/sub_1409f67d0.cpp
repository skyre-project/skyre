// name: Array_RemoveRange  // src: GUESS (confidence: medium) (clamps count to tail length, shifts tail down via helper with elemSize 8, decrements count at +0x10)
// sub_1409f67d0: clamp count to remaining elements, shift via sub_140ce0980 (elemSize 8), then decrement count field.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_1409f67d0(BSTEventSource* self, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    int size = self->sinks.size;  // src: GUESS (medium)
    unsigned int tailCount = (unsigned int)size - (unsigned int)index - count;  // src: GUESS (medium)
    unsigned int removeCount = count;  // src: GUESS (medium)
    // Remove no more than the elements that follow the removed range.
    if (tailCount < count)
        removeCount = tailCount;
    BSTArrayBase_MoveItems(&self->sinks.size, self->sinks.data, index, size - (int)removeCount, removeCount, 8);
    *(int*)&self->sinks.size -= (int)count;
}

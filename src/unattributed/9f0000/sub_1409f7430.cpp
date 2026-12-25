// name: BSTArrayBase::RemoveRange  // src: GUESS (confidence: medium) (removes a clamped index range, memmoves the tail via helper with elemSize 8, decrements count at +0x)
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

// Clamp-and-shift helper: removes up to removeCount elements at index from the array at *self,
// then decrements the element count at self+0x10 by removeCount.
extern "C" void sub_1409f7430(BSTEventSource* self, int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    BSTEventSource* arr = self;  // src: GUESS (medium)
    int count = arr->sinks.size;  // src: GUESS (medium)
    unsigned int tail = (unsigned int)count - (unsigned int)index - removeCount;  // src: GUESS (medium)
    unsigned int clamped = removeCount;  // src: GUESS (medium)
    if (tail < removeCount)
        clamped = tail;
    BSTArrayBase_MoveItems(&arr->sinks.size, arr->sinks.data, index, count - (int)clamped, clamped, 8);
    *(int*)&arr->sinks.size -= (int)removeCount;
}

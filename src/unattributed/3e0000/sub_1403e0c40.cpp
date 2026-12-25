// name: BSTArray::SetCount  // src: GUESS (confidence: medium) (writes count at +0x10, grows via BSTArray::GrowWithGap when over capacity at +0x8)
// sub_1403e0c40: set count field +0x10 to a2, growing the array via sub_140ce0d50/sub_140ce0cd0 when a2 exceeds capacity (+0x8).
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

// +0x10 holds the count, +0x8 holds the capacity
extern "C" char sub_1403e0c40(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    unsigned savedCount = newCount;  // src: GUESS (medium)
    char result = 1;  // src: GUESS (medium)
    unsigned curCount;  // src: GUESS (medium)
    unsigned capacity;  // src: GUESS (high)
    if (!newCount)
        goto L9;
    curCount = self->size;
    if (newCount == curCount) {
        self->size = newCount;
        return result;
    }
    capacity = self->capacity;
    if (newCount <= capacity ||
        (capacity ? (result = BSTArrayHeapAllocator_Reallocate(self, newCount, curCount, 0, 0, 8))
                  : (result = BSTArrayHeapAllocator_Allocate(self, newCount, 8)),
         result)) {
    L9:
        self->size = savedCount;
    }
    return result;
}

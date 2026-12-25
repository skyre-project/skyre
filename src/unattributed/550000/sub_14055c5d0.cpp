// name: ArrayBase::SetCount  // src: GUESS (confidence: low) (writes +0x10 count, grows storage via helpers at +0x8 capacity)
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

// Set count field at +0x10 to newCount, growing storage via helpers when newCount exceeds capacity at +0x8.
extern "C" char sub_14055c5d0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (high) */) {
    unsigned count = newCount;  // src: GUESS (high)
    unsigned oldCount;  // src: GUESS (high)
    unsigned capacity;  // src: GUESS (high)
    char result = 1;  // src: GUESS (medium)
    if (newCount == 0)
        goto LABEL_9;
    oldCount = self->size;
    if (newCount == oldCount) {
        self->size = newCount;
        return result;
    }
    capacity = self->capacity;
    // Grow only when the new count does not fit in the current capacity.
    if (newCount <= capacity || (capacity ? (result = BSTArrayHeapAllocator_Reallocate(self, newCount, oldCount, 0, 0, 0x10))
                                          : (result = BSTArrayHeapAllocator_Allocate(self, newCount, 0x10)),
                                 result)) {
    LABEL_9:
        self->size = count;
    }
    return result;
}

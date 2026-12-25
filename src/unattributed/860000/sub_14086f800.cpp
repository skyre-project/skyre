// name: BSTArray::SetSize  // src: GUESS (confidence: medium) (sets +0x10 count, grows via GrowWithGap when count exceeds +0x8 capacity, elem size 8)
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

// Set count field at +0x10 to a2, growing storage via callees when a2 exceeds capacity at +0x8.
extern "C" char sub_14086f800(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    unsigned int requested;  // src: GUESS (medium)
    char success;  // src: GUESS (medium)
    int curCount;  // src: GUESS (medium)
    unsigned int capacity;  // src: GUESS (medium)
    requested = count;
    success = 1;
    if (count == 0)
        goto label9;
    curCount = self->size;
    if (count == (unsigned int)curCount) {
        self->size = count;
        return success;  // src: GUESS (low)
    }
    capacity = self->capacity;
    if (count <= capacity)
        goto label9;
    // Grow: existing storage uses GrowWithGap, empty storage uses AllocateData.
    if (capacity)
        success = BSTArrayHeapAllocator_Reallocate(self, count, curCount, 0, 0, 8);  // src: GUESS (low)
    else
        success = BSTArrayHeapAllocator_Allocate(self, count, 8);  // src: GUESS (low)
    if (!success)
        return success;  // src: GUESS (low)
label9:
    self->size = requested;
    return success;  // src: GUESS (low)
}

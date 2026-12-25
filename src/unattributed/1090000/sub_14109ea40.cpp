// name: BSTArray::Resize  // src: GUESS (confidence: medium) (sets element count at +0x10, grows via GrowWithGap when count exceeds capacity at +8)
// sub_14109ea40: set count at +0x10, growing storage via callees when needed; returns success flag
#include "types/_nested.h"
#include <windows.h>

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" bool sub_14109ea40(clib::BSTArray<void>* self /* src: GUESS (low) */, unsigned count /* src: GUESS (medium) */) {
    bool success = true;  // src: GUESS (medium)
    unsigned oldCount;  // src: GUESS (medium)
    unsigned capacity;  // src: GUESS (medium)
    if (count == 0) goto L9;
    oldCount = self->size;
    if (count == oldCount) {
        self->size = count;
        return success;  // src: GUESS (low)
    }
    capacity = self->capacity;
    // Grow storage only when the requested count exceeds current capacity.
    if (count <= capacity) goto L9;
    if (capacity)
        success = BSTArrayHeapAllocator_Reallocate(self, count, oldCount, 0, 0, 8);  // src: GUESS (low)
    else
        success = BSTArrayHeapAllocator_Allocate(self, count, 8);  // src: GUESS (low)
    if (!success) return success;
L9:
    self->size = count;
    return success;  // src: GUESS (low)
}

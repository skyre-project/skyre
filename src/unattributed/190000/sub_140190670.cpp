// name: BSTArray::Resize  // src: GUESS (confidence: medium) (sets count at +0x10, grows capacity at +0x8 via GrowWithGap helpers, returns success flag)
// sub_140190670: set count at +0x10 (grow capacity at +8 via helpers when needed); returns success flag
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_140190670(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    unsigned oldCount, capacity;  // src: GUESS (medium)
    char success = 1;  // src: GUESS (medium)
    if (newCount != 0) {
        oldCount = arr->size;
        if (newCount == oldCount) {
            arr->size = newCount;
            return success;  // src: GUESS (low)
        }
        capacity = arr->capacity;
        // Grow the backing storage only when the new count exceeds current capacity.
        if (newCount > capacity) {
            if (capacity)
                success = BSTArrayHeapAllocator_Reallocate(arr, newCount, oldCount, 0, 0, 8);  // src: GUESS (low)
            else
                success = BSTArrayHeapAllocator_Allocate(arr, newCount, 8);  // src: GUESS (low)
            if (!success)
                return success;  // src: GUESS (low)
        }
    }
    arr->size = newCount;
    return success;  // src: GUESS (low)
}

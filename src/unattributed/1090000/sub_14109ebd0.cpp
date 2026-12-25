// name: BSTArray::SetSize  // src: GUESS (confidence: medium) (sets count at +0x10, grows via GrowWithGap when capacity is exceeded)
// sub_14109ebd0: set element count at +0x10, growing the array via sub_140ce0cd0/sub_140ce0d50 when needed; returns success.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" bool sub_14109ebd0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    bool result = true;
    if (newCount != 0) {
        unsigned oldCount = arr->size;  // src: GUESS (medium)
        if (newCount == oldCount) {
            arr->size = newCount;
            return result;
        }
        unsigned capacity = arr->capacity;  // src: GUESS (medium)
        if (newCount > capacity) {
            // grow: reallocate only when the array already has storage
            if (capacity)
                result = BSTArrayHeapAllocator_Reallocate(arr, newCount, oldCount, 0, 0, 4);
            else
                result = BSTArrayHeapAllocator_Allocate(arr, newCount, 4);
            if (!result)
                return result;
        }
    }
    arr->size = newCount;
    return result;
}

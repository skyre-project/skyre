// name: BSTArray::SetCount  // src: GUESS (confidence: medium) (writes count at +0x10 after checking capacity at +8; grows via GrowWithGap with elemSz 8)
// sub_14071fad0: set count field at +0x10 to a2, growing the array via sub_140ce0cd0/sub_140ce0d50 when a2 exceeds capacity at +8.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_14071fad0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned int newCount /* src: GUESS (medium) */) {
    char result = 1;  // src: GUESS (medium)
    unsigned int countArg = newCount;  // src: GUESS (medium)
    if (newCount != 0) {
        unsigned int curCount = arr->size;  // src: GUESS (medium)
        if (newCount == curCount) {
            arr->size = newCount;
            return result;
        }
        unsigned int capacity = arr->capacity;  // src: GUESS (medium)
        if (newCount > capacity) {
            // grow: reallocate only if the array already has storage, otherwise allocate fresh
            if (capacity)
                result = BSTArrayHeapAllocator_Reallocate(arr, newCount, curCount, 0, 0, 8);
            else
                result = BSTArrayHeapAllocator_Allocate(arr, newCount, 8);
            if (!result)
                return result;
        }
    }
    arr->size = countArg;
    return result;
}

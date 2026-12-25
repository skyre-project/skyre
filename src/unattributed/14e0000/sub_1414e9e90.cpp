// name: BSTArray::SetSize  // src: GUESS (confidence: medium) (sets count at +0x10, grows via GrowWithGap or allocate when capacity at +8 is exceeded)
// sub_1414e9e90: set element count at +0x10, growing the array via sub_140ce0cd0/sub_140ce0d50 when needed.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" bool sub_1414e9e90(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    bool result = true;
    if (newCount != 0) {
        unsigned oldCount = array->size;  // src: GUESS (medium)
        if (newCount == oldCount) {
            array->size = newCount;
            return result;
        }
        unsigned capacity = array->capacity;  // src: GUESS (medium)
        if (newCount > capacity) {
            // grow: reallocate with existing elements when present, otherwise allocate fresh
            if (capacity)
                result = BSTArrayHeapAllocator_Reallocate(array, newCount, oldCount, 0, 0, 8);
            else
                result = BSTArrayHeapAllocator_Allocate(array, newCount, 8);
            if (!result)
                return result;
        }
    }
    array->size = newCount;
    return result;
}

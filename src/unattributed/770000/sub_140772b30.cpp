// name: BSTArray::SetCount  // src: GUESS (confidence: medium) (writes count at +0x10, grows via GrowWithGap when newCount exceeds capacity at +0x8, returns success)
// sub_140772b30: store count at +0x10, growing the array via sub_140ce0cd0/sub_140ce0d50 when needed; returns success in al.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_140772b30(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    unsigned count = newCount;  // src: GUESS (medium) saved count, returned as the stored value
    char ok = 1;  // src: GUESS (medium) success flag returned in al
    if (newCount != 0) {
        unsigned oldCount = arr->size;  // src: GUESS (medium) current count at +0x10
        if (newCount == oldCount) {
            arr->size = newCount;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = arr->capacity;  // src: GUESS (medium) capacity at +0x8
        // grow only when the requested count does not fit in the current capacity
        if (newCount > capacity) {
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(arr, newCount, oldCount, 0, 0, 8);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(arr, newCount, 8);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    arr->size = count;
    return ok;  // src: GUESS (low)
}

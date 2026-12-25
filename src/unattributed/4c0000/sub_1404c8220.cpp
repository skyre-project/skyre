// name: BSTArray::SetSize  // src: GUESS (confidence: medium) (sets count at +0x10, grows via GrowWithGap when capacity at +0x8 is exceeded)
// Sets arr->+0x10 to want (0 allowed), growing the backing array via sub_140ce0cd0/sub_140ce0d50 when want exceeds capacity.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_1404c8220(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */) {
    unsigned newCount = want;  // src: GUESS (medium) copy of the requested count, stored back at the end
    char ok = 1;  // src: GUESS (medium) success flag from the grow helpers
    if (want) {
        int oldCount = arr->size;  // src: GUESS (medium) current count at +0x10
        if (want == (unsigned)oldCount) {
            arr->size = want;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = arr->capacity;  // src: GUESS (medium) capacity at +0x8
        if (want > capacity) {
            // Grow: reallocate with existing elements preserved when the array is non-empty.
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(arr, want, oldCount, 0, 0, 8);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(arr, want, 8);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    arr->size = newCount;
    return ok;  // src: GUESS (low)
}

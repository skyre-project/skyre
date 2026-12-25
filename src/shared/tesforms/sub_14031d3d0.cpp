// name: BSTArray::SetCount  // src: GUESS (confidence: medium) (writes count at +0x10, checks capacity at +0x8, grows via GrowWithGap)
// Sets array count field at +0x10 to a2, growing storage via sub_140ce0cd0/sub_140ce0d50 when a2 exceeds capacity (+0x8).
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr /* src: GUESS (medium) */, unsigned int want /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr /* src: GUESS (medium) */, unsigned int want /* src: GUESS (medium) */, unsigned int front /* src: GUESS (low) */, unsigned int gap /* src: GUESS (low) */, unsigned int tail /* src: GUESS (low) */, unsigned int elemSz /* src: GUESS (medium) */);  // 140ce0d50

extern "C" char sub_14031d3d0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (high) */) {
    unsigned countCopy = newCount;  // src: GUESS (medium)
    char ok = 1;  // src: GUESS (medium)
    unsigned oldCount;  // src: GUESS (high)
    unsigned capacity;  // src: GUESS (high)
    if (newCount != 0) {
        oldCount = arr->size;
        if (newCount == oldCount) {
            arr->size = newCount;
            return ok;  // src: GUESS (low)
        }
        capacity = arr->capacity;
        if (newCount > capacity) {
            // grow storage; keep existing elements when the array already has capacity
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(arr, newCount, oldCount, 0, 0, 8);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(arr, newCount, 8);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    arr->size = countCopy;
    return ok;  // src: GUESS (low)
}

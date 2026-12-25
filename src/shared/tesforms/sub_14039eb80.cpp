// name: BSTArray::Resize  // src: GUESS (confidence: medium) (sets count at +0x10 and grows capacity at +0x8 via BSTArray::GrowWithGap)
// sub_14039eb80: set element count at +0x10 of arr, growing capacity via sub_140ce0d50/sub_140ce0cd0 when needed.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_14039eb80(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned int newCount /* src: GUESS (medium) */) {
    unsigned int requested = newCount;  // src: GUESS (medium)
    char ok = 1;  // src: GUESS (medium)
    unsigned int curCount;  // src: GUESS (medium)
    unsigned int capacity;  // src: GUESS (low)
    if (newCount == 0)
        goto LABEL_9;
    curCount = arr->size;
    if (newCount == curCount) {
        arr->size = newCount;
        return ok;  // src: GUESS (low)
    }
    capacity = arr->capacity;
    if (newCount <= capacity)
        goto LABEL_9;
    // grow: relocate existing elements if there is already storage, otherwise allocate fresh
    if (capacity)
        ok = BSTArrayHeapAllocator_Reallocate(arr, newCount, curCount, 0, 0, 2);  // src: GUESS (low)
    else
        ok = BSTArrayHeapAllocator_Allocate(arr, newCount, 2);  // src: GUESS (low)
    if (ok) {
    LABEL_9:
        arr->size = requested;
    }
    return ok;  // src: GUESS (low)
}

// name: BSTArray::SetSize  // src: GUESS (confidence: medium) (writes count at +0x10, grows storage at +0x8 via GrowWithGap/alloc, elemSize 8)
// sub_140565270: set element count at +0x10, growing storage via sub_140ce0cd0/sub_140ce0d50 when want exceeds capacity at +0x8
#include "types/_nested.h"
#include <windows.h>

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_140565270(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */) {
    unsigned newCount = want;  // src: GUESS (medium)
    char ok = 1;  // src: GUESS (medium)
    unsigned oldCount;  // src: GUESS (medium)
    unsigned capacity;  // src: GUESS (medium)
    // want == 0 skips the grow path and just stores the count
    if (!want)
        goto L9;
    oldCount = arr->size;
    if (want == oldCount) {
        arr->size = want;
        return ok;  // src: GUESS (low)
    }
    capacity = arr->capacity;
    if (want <= capacity ||
        (capacity ? (ok = BSTArrayHeapAllocator_Reallocate(arr, want, oldCount, 0, 0, 8))  // src: GUESS (low)
                  : (ok = BSTArrayHeapAllocator_Allocate(arr, want, 8)),  // src: GUESS (low)
         ok)) {
    L9:
        arr->size = newCount;
    }
    return ok;  // src: GUESS (low)
}

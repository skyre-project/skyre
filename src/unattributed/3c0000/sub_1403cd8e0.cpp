// name: BSTArray::Resize  // src: GUESS (confidence: medium) (sets count at +0x10, grows via BSTArray::GrowWithGap or allocation when over capacity at +0x8)
// Reserve/update element count at +0x10 of a growable array object; grows storage via sub_140ce0cd0/sub_140ce0d50 when needed.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr /* src: GUESS (low) */, unsigned int want /* src: GUESS (low) */, int elemSize /* src: GUESS (low) */);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr /* src: GUESS (low) */, unsigned int want /* src: GUESS (low) */, unsigned int front /* src: GUESS (low) */, unsigned int gap /* src: GUESS (low) */, unsigned int tail /* src: GUESS (low) */, unsigned int elemSz /* src: GUESS (low) */);  // 140ce0d50

extern "C" char sub_1403cd8e0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned int newCount /* src: GUESS (medium) */) {
    unsigned int requested = newCount;  // src: GUESS (medium)
    char ok = 1;  // src: GUESS (medium)
    if (newCount) {
        unsigned int curCount = arr->size;  // src: GUESS (medium)
        if (newCount == curCount) {
            arr->size = newCount;
            return ok;  // src: GUESS (low)
        }
        unsigned int capacity = arr->capacity;  // src: GUESS (medium)
        if (newCount > capacity) {
            ok = capacity ? BSTArrayHeapAllocator_Reallocate(arr, newCount, curCount, 0, 0, 8)  // src: GUESS (low)
                          : BSTArrayHeapAllocator_Allocate(arr, newCount, 8);
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    arr->size = requested;
    return ok;  // src: GUESS (low)
}

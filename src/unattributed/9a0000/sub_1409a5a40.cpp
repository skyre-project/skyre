// name: BSTArray::SetCount  // src: GUESS (confidence: medium) (sets count at +0x10, grows storage via GrowWithGap when want exceeds capacity at +0x8)
// sub_1409a5a40: set element count at +0x10, growing storage via sub_140ce0cd0/sub_140ce0d50 when the requested count exceeds capacity at +0x8.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(clib::BSTArray<void>* arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(clib::BSTArray<void>* arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50

extern "C" char sub_1409a5a40(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned int want /* src: GUESS (medium) */) {
    clib::BSTArray<void>* base = arr;  // no type header available; raw access kept (src: GUESS (low))
    unsigned int count = want;  // src: GUESS (medium)
    char ok = 1;  // src: GUESS (medium)
    if (want != 0) {
        unsigned int curCount = base->size;  // src: GUESS (medium)
        if (want == curCount) {
            base->size = want;
            return ok;  // src: GUESS (low)
        }
        unsigned int capacity = base->capacity;  // src: GUESS (medium)
        if (want > capacity) {
            // grow storage; the two helpers differ only in whether existing elements must be moved
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(arr, want, curCount, 0, 0, 8);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(arr, want, 8);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    base->size = count;
    return ok;  // src: GUESS (low)
}

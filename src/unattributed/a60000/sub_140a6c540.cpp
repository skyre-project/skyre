// name: BSTArray::SetSize  // src: GUESS (confidence: medium) (writes count at +0x10, grows when want exceeds capacity at +0x8 via GrowWithGap)
// sub_140a6c540: set count at +0x10 to want, growing the array via sub_140ce0cd0/sub_140ce0d50 when needed.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr /* src: GUESS (medium) */, unsigned int want /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr /* src: GUESS (medium) */, unsigned int want /* src: GUESS (medium) */, unsigned int front /* src: GUESS (low) */, unsigned int gap /* src: GUESS (low) */, unsigned int tail /* src: GUESS (low) */, unsigned int elemSz /* src: GUESS (medium) */);  // 140ce0d50

extern "C" bool sub_140a6c540(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */) {
    bool result = true;  // src: GUESS (high)
    if (want != 0) {
        unsigned cur = arr->size;  // src: GUESS (medium)
        if (want == cur) {
            arr->size = want;
            return true;
        }
        unsigned cap = arr->capacity;  // src: GUESS (medium)
        // Grow only when the requested count exceeds the capacity at +0x8.
        if (want > cap) {
            result = cap ? BSTArrayHeapAllocator_Reallocate(arr, want, cur, 0, 0, 8)
                         : BSTArrayHeapAllocator_Allocate(arr, want, 8);
            if (!result)
                return false;
        }
    }
    arr->size = want;
    return result;
}

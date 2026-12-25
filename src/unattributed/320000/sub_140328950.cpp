// name: BSTArray::SetCount  // src: GUESS (confidence: medium) (writes count at +0x10, grows capacity at +0x8 via GrowWithGap, element size 8)
// Sets the count field at +0x10 to 'want', growing the backing array via sub_140ce0d50/sub_140ce0cd0 when needed.
#include "types/_nested.h"
#include <windows.h>

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_140328950(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */) {
    unsigned wantCopy = want;  // src: GUESS (low)
    char ok = 1;  // src: GUESS (medium)
    if (want) {
        unsigned curCount = arr->size;  // src: GUESS (medium)
        if (want == curCount) {
            arr->size = want;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = arr->capacity;  // src: GUESS (medium)
        if (want > capacity) {
            // Grow in place when the array already has storage, otherwise allocate fresh.
            ok = capacity ? (char)BSTArrayHeapAllocator_Reallocate(arr, want, curCount, 0, 0, 8) : (char)BSTArrayHeapAllocator_Allocate(arr, want, 8);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    arr->size = wantCopy;
    return ok;  // src: GUESS (low)
}

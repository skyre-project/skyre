// name: BSTArray::SetCount  // src: GUESS (confidence: medium) (sets +0x10 count, grows via GrowWithGap when +0x8 capacity is exceeded, elemSize 8)
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0: BSTArray::AllocateData
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50: BSTArray::GrowWithGap

// Sets count field at +0x10, growing the backing array via sub_140ce0d50/sub_140ce0cd0 when needed.
extern "C" bool sub_14017fe90(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */) {
    bool ok = true;  // src: GUESS (medium)
    if (want != 0) {
        unsigned oldCount = arr->size;  // src: GUESS (medium)
        if (want == oldCount) {
            arr->size = want;
            return ok;  // src: GUESS (low)
        }
        // +0x8 holds the allocated capacity; grow only when the request exceeds it.
        unsigned capacity = arr->capacity;  // src: GUESS (medium)
        if (want > capacity) {
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(arr, want, oldCount, 0, 0, 8);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(arr, want, 8);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    arr->size = want;
    return ok;  // src: GUESS (low)
}

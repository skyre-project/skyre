// name: BSTArray::SetSize  // src: GUESS (confidence: medium) (sets the count field to the requested size, grows storage via GrowWithGap when it exceeds capacity, )
// sub_140772bb0: set count field (+0x10) to a2, growing storage via sub_140ce0cd0/sub_140ce0d50 when a2 exceeds capacity (+0x8).
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_140772bb0(clib::BSTArray<void>* list /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (high) */) {
    unsigned savedCount = newCount;  // src: GUESS (medium) keeps the requested count for the final store
    char ok = 1;  // src: GUESS (low)
    if (newCount != 0) {
        unsigned oldCount = list->size;  // src: GUESS (medium)
        if (newCount == oldCount) {
            list->size = newCount;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = list->capacity;  // src: GUESS (medium)
        if (newCount > capacity) {
            // grow storage: first allocation when empty, otherwise reallocate
            if (capacity == 0)
                ok = BSTArrayHeapAllocator_Allocate(list, newCount, 8);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Reallocate(list, newCount, oldCount, 0, 0, 8);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    list->size = savedCount;
    return ok;  // src: GUESS (low)
}

// name: BSTArray::SetCount  // src: GUESS (confidence: medium) (writes count at +0x10, grows buffer when newCount exceeds capacity at +0x8, calls GrowWithGap)
// sub_140441690: set count field at +0x10 to a2, growing capacity via sub_140ce0cd0/sub_140ce0d50 when a2 exceeds cap at +0x8.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" bool sub_140441690(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    bool result = true;  // src: GUESS (high)
    if (newCount != 0) {
        unsigned oldCount = self->size;  // src: GUESS (medium)
        if (newCount == oldCount) {
            self->size = newCount;
            return result;
        }
        unsigned capacity = self->capacity;  // src: GUESS (medium)
        if (newCount > capacity) {
            // grow the buffer; the grow helpers take an element size of 8
            if (capacity)
                result = BSTArrayHeapAllocator_Reallocate(self, newCount, oldCount, 0, 0, 8);
            else
                result = BSTArrayHeapAllocator_Allocate(self, newCount, 8);
            if (!result)
                return result;
        }
    }
    self->size = newCount;
    return result;
}

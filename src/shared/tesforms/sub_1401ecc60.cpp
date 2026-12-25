// name: BSTArray::SetCount  // src: GUESS (confidence: medium) (writes count at +0x10, grows capacity at +0x8 via GrowWithGap/alloc helpers)
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

// Set element count at +0x10, growing the backing array via helpers when the requested count exceeds capacity at +0x8.
extern "C" char sub_1401ecc60(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned int count /* src: GUESS (high) */) {
    unsigned int requested = count;  // src: GUESS (medium) copy of count kept for the final store
    char result = 1;  // src: GUESS (medium) success flag, 1 when no growth is needed
    if (count != 0) {
        unsigned int oldCount = self->size;  // src: GUESS (high) read at +0x10
        if (count == oldCount) {
            self->size = count;
            return result;
        }
        unsigned int capacity = self->capacity;  // src: GUESS (high) read at +0x8
        if (count > capacity) {
            // An empty array takes the first-allocation helper, otherwise the resize helper.
            if (capacity == 0)
                result = BSTArrayHeapAllocator_Allocate(self, count, 8);
            else
                result = BSTArrayHeapAllocator_Reallocate(self, count, oldCount, 0, 0, 8);
            if (!result)
                return result;
        }
    }
    self->size = requested;
    return result;
}

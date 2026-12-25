// name: BSTArray::SetSize  // src: GUESS (confidence: medium) (self+0x8 is capacity and self+0x10 is count, matching BSTArray layout; grows via GrowWithGap for 8-b)
// Sets element count at +0x10, growing the array via sub_140ce0cd0/sub_140ce0d50 when needed.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_14031b220(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned want /* src: GUESS (high) */) {
    unsigned count = want;  // src: GUESS (medium)
    char result = 1;
    if (want != 0) {
        unsigned curCount = self->size;  // src: GUESS (medium)
        if (want == curCount) {
            self->size = want;
            return result;
        }
        unsigned capacity = self->capacity;  // src: GUESS (medium)
        if (want > capacity) {
            if (capacity)
                result = BSTArrayHeapAllocator_Reallocate(self, want, curCount, 0, 0, 8);
            else
                result = BSTArrayHeapAllocator_Allocate(self, want, 8);
            if (!result)
                return result;
        }
    }
    self->size = count;
    return result;
}

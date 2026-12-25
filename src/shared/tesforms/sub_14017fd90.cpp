// name: BSTArray::SetSize  // src: GUESS (confidence: medium) (writes count at +0x10, grows capacity at +8 via GrowWithGap when exceeded)
// sub_14017fd90: set count at +0x10 to a2, growing the array via sub_140ce0d50/sub_140ce0cd0 when a2 exceeds capacity at +8.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_14017fd90(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (high) */) {
    unsigned requested = newCount;  // src: GUESS (medium)
    char ok = 1;  // src: GUESS (medium)
    if (newCount != 0) {
        unsigned curCount = self->size;  // src: GUESS (high)
        if (newCount == curCount) {
            self->size = newCount;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = self->capacity;  // src: GUESS (high)
        if (newCount > capacity) {
            // Grow the array; the helper that moves existing elements is used only when it is non-empty.
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(self, newCount, curCount, 0, 0, 8);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(self, newCount, 8);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    self->size = requested;
    return ok;  // src: GUESS (low)
}

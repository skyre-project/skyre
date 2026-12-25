// name: BSTArray::Resize  // src: GUESS (confidence: medium) (writes count at +0x10 after growing capacity +0x8 via GrowWithGap or alloc, elemSize 8)
// Conditionally sets a1->+0x10 to a2 (0 is ignored), growing the buffer via sub_140ce0cd0/sub_140ce0d50 when a2 exceeds capacity at +0x8.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_140c43190(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    unsigned requestedCount = newCount;  // src: GUESS (medium)
    char ok = 1;  // src: GUESS (medium)
    if (newCount != 0) {
        unsigned curCount = self->size;  // src: GUESS (medium)
        if (newCount == curCount) {
            self->size = newCount;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = self->capacity;  // src: GUESS (medium)
        if (newCount > capacity) {
            // Grow the buffer: relocate if one exists, otherwise allocate fresh.
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(self, newCount, curCount, 0, 0, 8);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(self, newCount, 8);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    self->size = requestedCount;
    return ok;  // src: GUESS (low)
}

// name: BSTArray::SetCount  // src: GUESS (confidence: medium) (sets count at +0x10, grows via GrowWithGap when capacity at +0x8 is exceeded, returns success flag)
// sub_1401800b0: set count field at +0x10 (grow array via callee if needed); returns success flag.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_1401800b0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    unsigned requested = newCount;  // src: GUESS (medium)
    char ok = 1;  // src: GUESS (medium)
    if (newCount) {
        unsigned curCount = self->size;  // src: GUESS (high)
        if (newCount == curCount) {
            // Count unchanged; just store it.
            self->size = newCount;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = self->capacity;  // src: GUESS (medium)
        if (newCount > capacity) {
            // Grow the buffer; the callee picks the path based on whether one exists yet.
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(self, newCount, curCount, 0, 0, 0xC);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(self, newCount, 0xC);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    self->size = requested;
    return ok;  // src: GUESS (low)
}

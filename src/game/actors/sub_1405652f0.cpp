// name: BSTArray::Resize  // src: GUESS (confidence: medium) (sets size at +0x10, grows when count exceeds capacity at +0x8, calls BSTArray::GrowWithGap)
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

// sub_1405652f0: set element count at +0x10, growing the array (cap at +0x8) when want exceeds it.
extern "C" bool sub_1405652f0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned count /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (medium)
    if (count != 0) {
        unsigned curCount = self->size;  // src: GUESS (medium)
        if (count == curCount) {
            self->size = count;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = self->capacity;  // src: GUESS (medium)
        if (count > capacity) {
            // Grow: allocate fresh when empty (AllocateData), otherwise move existing elements (GrowWithGap).
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(self, count, curCount, 0, 0, 8);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(self, count, 8);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    self->size = count;
    return ok;  // src: GUESS (low)
}

// name: BSTArray::SetSize  // src: GUESS (confidence: medium) (writes count at +0x10 and grows capacity at +0x8 via GrowWithGap; BSTArray layout)
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

// Sets array count at +0x10 to count, growing the backing store first when count exceeds capacity (+0x8).
extern "C" bool sub_1411f24e0(clib::BSTArray<void>* self /* src: GUESS (low) */, unsigned count /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (medium)
    if (count) {
        unsigned oldCount = self->size;  // src: GUESS (medium)
        if (count == oldCount) {
            // Count unchanged: store and skip the capacity check.
            self->size = count;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = self->capacity;  // src: GUESS (medium)
        if (count > capacity) {
            // Grow: reallocate with the existing contents if any, otherwise allocate fresh.
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(self, count, oldCount, 0, 0, 8);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(self, count, 8);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    self->size = count;
    return ok;  // src: GUESS (low)
}

// name: BSTArray::SetCount  // src: GUESS (confidence: medium) (writes count at +0x10 after growing via GrowWithGap when capacity at +0x8 is exceeded)
// Sets element count at +0x10, growing the array via callees when n exceeds capacity at +0x8.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr /* src: GUESS (medium) */, unsigned int want /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr /* src: GUESS (medium) */, unsigned int want /* src: GUESS (medium) */, unsigned int front /* src: GUESS (low) */, unsigned int gap /* src: GUESS (low) */, unsigned int tail /* src: GUESS (low) */, unsigned int elemSz /* src: GUESS (medium) */);  // 140ce0d50

extern "C" bool sub_1410c3560(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    bool ok = true;  // src: GUESS (medium)
    if (count) {
        unsigned curCount = self->size;  // src: GUESS (medium)
        if (count != curCount) {
            unsigned capacity = self->capacity;  // src: GUESS (medium)
            if (count > capacity) {
                // Grow only when the array is already allocated; otherwise allocate fresh.
                if (capacity)
                    ok = BSTArrayHeapAllocator_Reallocate(self, count, curCount, 0, 0, 0x30);  // src: GUESS (low)
                else
                    ok = BSTArrayHeapAllocator_Allocate(self, count, 0x30);  // src: GUESS (low)
                if (!ok)
                    return ok;  // src: GUESS (low)
            }
        }
    }
    self->size = count;
    return ok;  // src: GUESS (low)
}

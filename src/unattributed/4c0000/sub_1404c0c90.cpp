// name: BSTArray::SetCount  // src: GUESS (confidence: medium) (sets +0x10 count, grows when capacity at +0x8 is exceeded, calls GrowWithGap)
// sub_1404c0c90: set count at +0x10 to want, growing array via sub_140ce0d50/sub_140ce0cd0 when needed
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" bool sub_1404c0c90(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */) {
    bool ok = true;  // src: GUESS (medium) — return value, stays true unless growth fails
    if (want != 0) {
        unsigned count = self->size;  // src: GUESS (medium) — current element count
        if (want == count) {
            self->size = want;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = self->capacity;  // src: GUESS (medium) — allocated capacity
        if (want > capacity) {
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(self, want, count, 0, 0, 2);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(self, want, 2);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    self->size = want;
    return ok;  // src: GUESS (low)
}

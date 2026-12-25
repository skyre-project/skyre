// name: BSTArrayBase::SetSize  // src: GUESS (confidence: medium) (sets count at self+0x10, grows capacity at self+0x8 via GrowWithGap; BSTArray layout)
// Sets the element count at self+0x10, growing capacity via sub_140ce0cd0/sub_140ce0d50 when want exceeds self+0x8.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" bool sub_1411f2560(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */) {
    bool ok = true;  // src: GUESS (medium)
    if (want != 0) {
        unsigned count = self->size;  // src: GUESS (medium)
        if (want == count) {
            self->size = want;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = self->capacity;  // src: GUESS (medium)
        if (want > capacity) {
            // Empty storage uses the initial allocator; otherwise grow the existing block.
            if (capacity == 0)
                ok = BSTArrayHeapAllocator_Allocate(self, want, 8);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Reallocate(self, want, count, 0, 0, 8);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    self->size = want;
    return ok;  // src: GUESS (low)
}

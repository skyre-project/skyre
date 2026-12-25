// name: BSTArray::SetSize  // src: GUESS (confidence: medium) (sets count at +0x10, grows via GrowWithGap when want exceeds capacity at +8)
// Set element count at +0x10, growing the array via sub_140ce0d50/sub_140ce0cd0 when want exceeds capacity at +8.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_140326c80(clib::BSTArray<void>* self, unsigned want /* src: GUESS (medium) */) {
    char result = 1;  // src: GUESS (medium)
    if (want != 0) {
        unsigned cur = self->size;  // src: GUESS (medium)
        if (want == cur) {
            self->size = want;
            return result;
        }
        unsigned cap = self->capacity;  // src: GUESS (medium)
        if (want > cap) {
            // Grow only when the array already has storage; otherwise allocate fresh.
            if (cap)
                result = BSTArrayHeapAllocator_Reallocate(self, want, cur, 0u, 0u, 4u);
            else
                result = BSTArrayHeapAllocator_Allocate(self, want, 4);
            if (!result)
                return result;
        }
    }
    self->size = want;
    return result;
}

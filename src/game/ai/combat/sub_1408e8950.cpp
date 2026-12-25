// name: BSTArray::SetCount  // src: GUESS (confidence: medium) (writes count at +0x10, grows capacity via GrowWithGap or initial alloc when want exceeds it)
// sub_1408e8950: set container count at +0x10 to want, growing backing storage via sub_140ce0d50/sub_140ce0cd0 when needed.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_1408e8950(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned want /* src: GUESS (high) */) {
    unsigned newCount = want;  // src: GUESS (high)
    char result = 1;  // src: GUESS (medium)
    if (want != 0) {
        unsigned oldCount = self->size;  // src: GUESS (high)
        if (want == oldCount) {
            self->size = want;
            return result;
        }
        unsigned capacity = self->capacity;  // src: GUESS (medium)
        if (want > capacity) {
            // Grow storage: realloc path if one exists, otherwise initial allocation.
            if (capacity)
                result = BSTArrayHeapAllocator_Reallocate(self, want, oldCount, 0, 0, 0x18);
            else
                result = BSTArrayHeapAllocator_Allocate(self, want, 0x18);
            if (!result)
                return result;
        }
    }
    self->size = newCount;
    return result;
}

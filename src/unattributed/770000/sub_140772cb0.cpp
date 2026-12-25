// name: BSTArray::SetSize  // src: GUESS (confidence: medium) (sets count at +0x10, grows capacity at +8 via GrowWithGap helpers, elemSz 8)
// sub_140772cb0: set count field at +0x10 to a2, growing the array at +8 via helpers when a2 exceeds capacity.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_140772cb0(clib::BSTArray<void>* self /* src: GUESS (high) */, unsigned newCount /* src: GUESS (high) */) {
    char result = 1;  // src: GUESS (high)
    if (newCount != 0) {
        unsigned curCount = self->size;  // src: GUESS (high)
        if (newCount == curCount) {
            self->size = newCount;
            return result;
        }
        unsigned capacity = self->capacity;  // src: GUESS (medium)
        if (newCount > capacity) {
            // Grow the array: the helper variant that moves existing data is used when it is non-empty.
            if (capacity)
                result = BSTArrayHeapAllocator_Reallocate(self, newCount, curCount, 0, 0, 8);
            else
                result = BSTArrayHeapAllocator_Allocate(self, newCount, 8);
            if (!result)
                return result;
        }
    }
    self->size = newCount;
    return result;
}

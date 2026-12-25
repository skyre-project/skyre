// name: BSTArray::SetSize  // src: GUESS (confidence: medium) (writes count at +0x10, grows via GrowWithGap when exceeding capacity at +0x8)
// sub_1409427b0: set count field at +0x10 to a2, growing the array via sub_140ce0cd0/sub_140ce0d50 when a2 exceeds capacity at +0x8.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" bool sub_1409427b0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    unsigned count = newCount;  // src: GUESS (medium)
    bool result = true;
    if (newCount != 0) {
        unsigned curCount = self->size;  // src: GUESS (medium)
        if (newCount == curCount) {
            self->size = newCount;
            return result;
        }
        unsigned capacity = self->capacity;  // src: GUESS (medium)
        if (newCount > capacity) {
            // grow the array; the first call handles the empty case
            if (capacity == 0)
                result = BSTArrayHeapAllocator_Allocate(self, newCount, 0x10);
            else
                result = BSTArrayHeapAllocator_Reallocate(self, newCount, curCount, 0, 0, 0x10);
            if (!result)
                return result;
        }
    }
    self->size = count;
    return result;
}

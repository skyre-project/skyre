// name: BSTArray::SetCount  // src: GUESS (confidence: medium) (writes count at +0x10, grows backing array via named GrowWithGap when count exceeds capacity at +0x8)
// sub_140772c30: set arr count at +0x10 to a2, growing the backing array via sub_140ce0cd0/sub_140ce0d50 when a2 exceeds capacity (+0x8).
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_140772c30(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    char ok = 1;  // src: GUESS (medium)
    if (count != 0) {
        unsigned curCount = self->size;  // src: GUESS (medium)
        if (count == curCount) {
            self->size = count;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = self->capacity;  // src: GUESS (medium)
        if (count > capacity) {
            // grow the backing array; the array-append path differs when it is still empty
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

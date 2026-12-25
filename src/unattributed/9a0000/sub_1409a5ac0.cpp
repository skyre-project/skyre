// name: BSTArray::SetCount  // src: GUESS (confidence: medium) (sets count at +0x10 after growing capacity via named GrowWithGap callee)
// sub_1409a5ac0: set count field (+0x10) to want, growing capacity via callees when needed; returns success flag.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_1409a5ac0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned wantCount /* src: GUESS (medium) */) {
    unsigned wantCopy = wantCount;  // src: GUESS (medium)
    char ok = 1;  // src: GUESS (medium)
    if (wantCount != 0) {
        unsigned curCount = self->size;  // src: GUESS (high) count field at +0x10
        if (wantCount == curCount) {
            self->size = wantCount;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = self->capacity;  // src: GUESS (medium) capacity at +0x8
        if (wantCount > capacity) {
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(self, wantCount, curCount, 0, 0, 8);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(self, wantCount, 8);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    self->size = wantCopy;
    return ok;  // src: GUESS (low)
}

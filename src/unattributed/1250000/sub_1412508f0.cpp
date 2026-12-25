// name: BSTArray::SetSize  // src: GUESS (confidence: medium) (sets count at +0x10, grows capacity via GrowWithGap when count exceeds capacity at +0x8)
// sub_1412508f0: set element count at +0x10, growing capacity via callee when n > cap at +0x8 (bool result)
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr /* src: GUESS (medium) */, unsigned int want /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr /* src: GUESS (medium) */, unsigned int want /* src: GUESS (medium) */, unsigned int front /* src: GUESS (low) */, unsigned int gap /* src: GUESS (low) */, unsigned int tail /* src: GUESS (low) */, unsigned int elemSz /* src: GUESS (medium) */);  // 140ce0d50

extern "C" bool sub_1412508f0(clib::BSTArray<void>* self, unsigned count /* src: GUESS (medium) */) {
    bool result = true;  // src: GUESS (medium) (success flag returned to caller)
    if (count != 0) {
        unsigned oldCount = self->size;  // src: GUESS (medium)
        if (count == oldCount) {
            self->size = count;
            return result;
        }
        unsigned capacity = self->capacity;  // src: GUESS (medium)
        if (count > capacity) {
            // grow: the callee differs depending on whether an array already exists
            if (capacity)
                result = BSTArrayHeapAllocator_Reallocate(self, count, oldCount, 0, 0, 0xC);
            else
                result = BSTArrayHeapAllocator_Allocate(self, count, 0xC);
            if (!result)
                return false;
        }
    }
    self->size = count;
    return result;
}

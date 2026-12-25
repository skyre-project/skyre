// name: BSTArray::SetCount  // src: GUESS (confidence: medium) (writes count at +0x10, grows storage via GrowWithGap when exceeding capacity at +0x8)
// Sets array count field at +0x10 to v, growing storage via sub_140ce0cd0/sub_140ce0d50 when v exceeds capacity at +0x8.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr /* src: GUESS (medium) */, unsigned int want /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr /* src: GUESS (medium) */, unsigned int want /* src: GUESS (medium) */, unsigned int front /* src: GUESS (low) */, unsigned int gap /* src: GUESS (low) */, unsigned int tail /* src: GUESS (low) */, unsigned int elemSz /* src: GUESS (medium) */);  // 140ce0d50

extern "C" char sub_14053df20(clib::BSTArray<void>* self, unsigned newCount /* src: GUESS (medium) */) {
    char ok = 1;  // src: GUESS (medium) (returned success flag)
    unsigned oldCount;  // src: GUESS (medium) (value at +0x10 before update)
    unsigned capacity;  // src: GUESS (medium) (value at +0x8)
    if (newCount == 0) goto label9;
    oldCount = self->size;
    if (newCount == oldCount) {
        self->size = newCount;
        return ok;  // src: GUESS (low)
    }
    capacity = self->capacity;
    if (newCount <= capacity) goto label9;
    if (capacity == 0)
        ok = BSTArrayHeapAllocator_Allocate(self, newCount, 8);  // src: GUESS (low)
    else
        ok = BSTArrayHeapAllocator_Reallocate(self, newCount, oldCount, 0, 0, 8);  // src: GUESS (low)
    if (!ok) return ok;
label9:
    self->size = newCount;
    return ok;  // src: GUESS (low)
}

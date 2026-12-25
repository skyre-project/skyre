// name: BSTArray::SetSize  // src: GUESS (confidence: medium) (sets count at +0x10, grows via callee named GrowWithGap when capacity at +0x8 is exceeded)
// Sets self+0x10 to newCount, first growing the array via sub_140ce0cd0/sub_140ce0d50 when newCount exceeds capacity at +0x8; returns success flag.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr /* src: GUESS (medium) */, unsigned int want /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr /* src: GUESS (medium) */, unsigned int want /* src: GUESS (medium) */, unsigned int front /* src: GUESS (low) */, unsigned int gap /* src: GUESS (medium) */, unsigned int tail /* src: GUESS (low) */, unsigned int elemSz /* src: GUESS (medium) */);  // 140ce0d50

extern "C" char sub_14017fe10(clib::BSTArray<void>* self /* src: GUESS (high) */, unsigned newCount /* src: GUESS (high) */) {
    unsigned requested;  // src: GUESS (medium)
    char ok;  // src: GUESS (medium)
    int oldCount;  // src: GUESS (medium)
    unsigned capacity;  // src: GUESS (medium)
    requested = newCount;
    ok = 1;
    if (newCount == 0)
        goto store;
    oldCount = self->size;
    if (newCount == (unsigned)oldCount) {
        self->size = newCount;
        return ok;  // src: GUESS (low)
    }
    capacity = self->capacity;
    if (newCount <= capacity)
        goto store;
    if (capacity)
        ok = BSTArrayHeapAllocator_Reallocate(self, newCount, oldCount, 0, 0, 8);  // src: GUESS (low)
    else
        ok = BSTArrayHeapAllocator_Allocate(self, newCount, 8);  // src: GUESS (low)
    if (!ok)
        return ok;  // src: GUESS (low)
store:
    self->size = requested;
    return ok;  // src: GUESS (low)
}

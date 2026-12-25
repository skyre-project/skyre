// name: BSTArray::Resize  // src: GUESS (confidence: medium) (sets count at +0x10, grows capacity at +8 via GrowWithGap, returns success bool)
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

// Sets count field at +0x10 to want, growing the backing array via sub_140ce0d50/cd0 when needed.
extern "C" char sub_1404c0ee0(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned want /* src: GUESS (high) */) {
    char ok = 1;  // src: GUESS (medium)
    unsigned oldCount;  // src: GUESS (medium)
    unsigned capacity;  // src: GUESS (medium)
    if (want == 0) {
        self->size = want;
        return ok;  // src: GUESS (low)
    }
    oldCount = self->size;
    if (want == oldCount) {
        self->size = want;
        return ok;  // src: GUESS (low)
    }
    capacity = self->capacity;
    if (want <= capacity) {
        self->size = want;
        return ok;  // src: GUESS (low)
    }
    // Empty backing array takes the first-allocation path; otherwise grow in place.
    ok = capacity ? (char)BSTArrayHeapAllocator_Reallocate(self, want, oldCount, 0, 0, 0x10)  // src: GUESS (low)
                  : (char)BSTArrayHeapAllocator_Allocate(self, want, 0x10);
    if (ok)
        self->size = want;
    return ok;  // src: GUESS (low)
}

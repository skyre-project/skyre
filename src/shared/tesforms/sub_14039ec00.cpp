// name: ArraySetCount  // src: GUESS (confidence: low) (capacity at +0x8, count at +0x10, grows via helpers)
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_14039ec00(clib::BSTArray<void>* self, unsigned want /* src: GUESS (medium) */) {
    char resized = 1;  // src: GUESS (medium)
    unsigned curCount;  // src: GUESS (medium)
    unsigned capacity;  // src: GUESS (medium)
    if (!want)
        goto store;
    curCount = self->size;
    if (want == curCount) {
        self->size = want;
        return resized;  // src: GUESS (low)
    }
    capacity = self->capacity;
    if (want <= capacity)
        goto store;
    // grow: reallocate if already allocated, otherwise allocate fresh
    if (capacity)
        resized = BSTArrayHeapAllocator_Reallocate(self, want, curCount, 0, 0, 8);  // src: GUESS (low)
    else
        resized = BSTArrayHeapAllocator_Allocate(self, want, 8);  // src: GUESS (low)
    if (!resized)
        return resized;  // src: GUESS (low)
store:
    self->size = want;
    return resized;  // src: GUESS (low)
}

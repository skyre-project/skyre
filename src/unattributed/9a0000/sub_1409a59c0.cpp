// name: BSTArray::SetCount  // src: GUESS (confidence: medium) (sets count at +0x10, grows capacity at +0x8 via GrowWithGap/alloc callees, 8-byte elements)
// sub_1409a59c0: set count at +0x10 (grow capacity via sub_140ce0cd0/sub_140ce0d50 when needed); returns success flag
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_1409a59c0(clib::BSTArray<void>* self /* src: GUESS (high) */, unsigned newCount /* src: GUESS (medium) */) {
    unsigned storedCount = newCount;  // src: GUESS (medium) copy of requested count, written back at LABEL_9
    char result = 1;  // src: GUESS (medium) success flag, returned to caller
    int oldCount;  // src: GUESS (medium) current count at +0x10
    unsigned capacity;  // src: GUESS (medium) value at +0x8
    if (!newCount)
        goto LABEL_9;
    oldCount = self->size;
    if (newCount == (unsigned)oldCount) {
        self->size = newCount;
        return result;
    }
    capacity = self->capacity;
    if (newCount <= capacity ||
        (capacity ? (result = BSTArrayHeapAllocator_Reallocate(self, newCount, oldCount, 0, 0, 8))
                  : (result = BSTArrayHeapAllocator_Allocate(self, newCount, 8)),
         result)) {
    LABEL_9:
        self->size = storedCount;
    }
    return result;
}

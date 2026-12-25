// name: BSTArray::SetCount  // src: GUESS (confidence: medium) (sets count at +0x10 after growing capacity at +0x8 via GrowWithGap; resize-to-count pattern)
// Resize-to-count helper: sets count at +0x10 to a2 after growing/shrinking capacity at +0x8; returns success byte.
#include "types/_nested.h"

// Opaque_140773050_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140773050_arr;
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void sub_14076a760(void* arr, unsigned oldCount, unsigned n);

extern "C" unsigned char sub_140773050(Opaque_140773050_arr* arr /* src: GUESS (medium) */, unsigned int want /* src: GUESS (medium) */) {
    clib::BSTArray<void>* base = (clib::BSTArray<void>*)arr;  // src: GUESS (medium)
    unsigned char success = 1;  // src: GUESS (medium)
    unsigned int count;  // src: GUESS (medium)  // +0x10
    unsigned int capacity;  // src: GUESS (medium)  // +0x8
    if (!want)
        goto L11;
    count = base->size;
    if (want == count)
        goto L11;
    capacity = base->capacity;
    if (want <= capacity) {
        if (want < count)
            goto L11;
        goto L10;
    }
    // grow: GrowWithGap when storage exists, AllocateData when it is empty
    if (capacity)
        success = BSTArrayHeapAllocator_Reallocate(arr, want, count, 0, 0, 0x10);  // src: GUESS (low)
    else
        success = BSTArrayHeapAllocator_Allocate(arr, want, capacity + 0x10);  // src: GUESS (low)
    if (!success)
        return success;  // src: GUESS (low)
    count = base->size;
L10:
    // fill or trim the difference between old and new count
    sub_14076a760(arr, count, want - count);
L11:
    base->size = want;
    return success;  // src: GUESS (low)
}

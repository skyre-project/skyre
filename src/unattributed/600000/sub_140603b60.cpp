// name: BSTArray::Resize  // src: GUESS (confidence: medium) (sets element count at +0x10 using capacity at +0x8; grows via GrowWithGap or allocate; constructs ne)
// sub_140603b60: grow/shrink element count at this+0x10 (ensures capacity via sub_140ce0cd0/d50), returns success.
#include "types/_nested.h"

// Opaque_140603b60_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140603b60_arr;
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void sub_140603950(void* arr, unsigned oldCount, unsigned n);

extern "C" bool sub_140603b60(Opaque_140603b60_arr* arr /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)arr;
    bool success = true;  // src: GUESS (medium)
    unsigned oldCount;  // src: GUESS (medium)
    unsigned capacity;  // src: GUESS (medium)
    if (count == 0) goto L11;
    oldCount = self->size;
    if (count == oldCount) goto L11;
    capacity = self->capacity;
    if (count <= capacity) {
        if (count < oldCount) goto L11;
        goto L10;
    }
    // grow: reallocate with existing elements preserved when capacity was nonzero
    if (capacity)
        success = BSTArrayHeapAllocator_Reallocate(arr, count, oldCount, 0, 0, 0x18);  // src: GUESS (low)
    else
        success = BSTArrayHeapAllocator_Allocate(arr, count, 0x18);  // src: GUESS (low)
    if (!success)
        return false;
    oldCount = self->size;
    goto L10;
L10:
    // fill the newly added slots (oldCount..count) when growing
    sub_140603950(arr, oldCount, count - oldCount);
L11:
    self->size = count;
    return success;  // src: GUESS (low)
}

// name: BSTArray::Resize  // src: GUESS (confidence: medium) (resizes array count at +0x10 to want, grows via GrowWithGap and fill helper, 0x2c element size)
// Resize-to-count helper on array {cap @+8, count @+0x10}; grows via sub_140ce0cd0/0d50 when over capacity.
#include "types/_nested.h"

// Opaque_140794c40_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140794c40_arr;
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void BSTArray_Record0x2C_ConstructElements(void* arr, unsigned int from, unsigned int n);  // 140794bf0

extern "C" bool sub_140794c40(Opaque_140794c40_arr* arr /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */) {
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)arr;
    bool ok = true;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    if (want == 0) goto store;
    count = self->size;
    if (want == count) goto store;
    unsigned capacity = self->capacity;  // src: GUESS (medium)
    if (want <= capacity) {
        if (want < count) goto store;
        goto grow;
    }
    if (capacity)
        ok = BSTArrayHeapAllocator_Reallocate(arr, want, count, 0, 0, 0x2c);  // src: GUESS (low)
    else
        ok = BSTArrayHeapAllocator_Allocate(arr, want, capacity + 0x2c);  // src: GUESS (low)
    if (!ok) return ok;
    count = self->size;
grow:
    BSTArray_Record0x2C_ConstructElements(arr, count, want - count);
store:
    self->size = want;
    return ok;  // src: GUESS (low)
}

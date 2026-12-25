// name: BSTArray_SetCount  // src: GUESS (confidence: medium) (resizes 0x48-byte array via GrowWithGap, destroys elements when shrinking or clearing, stores new co)
// sub_1411dcf10: resize array of 0x48-byte elements (count at +0x10, capacity at +0x8); returns success.
#include "types/_nested.h"
#include <windows.h>

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void BSPathingNode_dtor(void* self);  // 141203e30
extern "C" void sub_1411dca70(void* self, unsigned int from, unsigned int n);
extern "C" void sub_1411dcb40(void* self, unsigned int from, unsigned int n);

extern "C" bool sub_1411dcf10(clib::BSTArray<void>* self /* src: GUESS (high) */, unsigned want /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (medium)
    char* elem;  // src: GUESS (medium)
    unsigned oldCount;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    unsigned capacity;  // src: GUESS (medium)
    if (want == 0) {
        // Clearing: destroy every live element before storing the new count.
        elem = (char*)self->data;
        if (elem) {
            oldCount = self->size;
            if (oldCount) {
                unsigned remaining = oldCount;  // src: GUESS (medium)
                do {
                    BSPathingNode_dtor(elem);
                    elem += 0x48;
                    --remaining;
                } while (remaining);
            }
        }
        goto store;
    }
    count = self->size;
    if (want == count)
        goto store;
    capacity = self->capacity;
    if (want <= capacity) {
        if (want < count) {
            sub_1411dcb40(self, want, count - want);
            goto store;
        }
        goto grow_done;
    }
    // Need more capacity: reallocate (with move) if already allocated, otherwise allocate fresh.
    if (capacity)
        ok = BSTArrayHeapAllocator_Reallocate(self, want, count, 0, 0, 0x48);  // src: GUESS (low)
    else
        ok = BSTArrayHeapAllocator_Allocate(self, want, 0x48);  // src: GUESS (low)
    if (!ok)
        return ok;  // src: GUESS (low)
    count = self->size;
grow_done:
    sub_1411dca70(self, count, want - count);
store:
    self->size = want;
    return ok;  // src: GUESS (low)
}

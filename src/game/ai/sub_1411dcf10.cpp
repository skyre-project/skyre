// name: BSTArray_SetCount  // src: GUESS (confidence: medium) (resizes 0x48-byte array via GrowWithGap, destroys elements when shrinking or clearing, stores new co)
// sub_1411dcf10: resize array of 0x48-byte elements (count at +0x10, capacity at +0x8); returns success.
#include "types/_nested.h"
#include <windows.h>

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void BSPathingNode_dtor(void* self);  // 141203e30
extern "C" void sub_1411dca70(void* self, unsigned int from, unsigned int n);
extern "C" void sub_1411dcb40(void* self, unsigned int from, unsigned int n);

// body: MUDCRAB (bscore/BSTArray_79b410.cpp)
extern "C" bool sub_1411dcf10(clib::BSTArray<void>* self /* src: GUESS (high) */, unsigned want /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (medium)
    if (want == 0) {
        // Clearing: destroy every live element before storing the new count.
        char* elem = (char*)self->data;
        if (elem) {
            const unsigned count = self->size;
            if (count) {
                size_t remaining = count;
                do {
                    BSPathingNode_dtor(elem);
                    elem += 0x48;
                    --remaining;
                } while (remaining);
            }
        }
    } else if (want == self->size) {
        ok = true;
    } else if (want > self->capacity) {
        // Need more capacity: reallocate (with move) if already allocated, otherwise allocate fresh.
        ok = self->capacity == 0 ? BSTArrayHeapAllocator_Allocate(self, want, 0x48)
                                 : BSTArrayHeapAllocator_Reallocate(self, want, self->size, 0, 0, 0x48);
        if (ok)
            sub_1411dca70(self, self->size, want - self->size);
    } else if (want < self->size) {
        sub_1411dcb40(self, want, self->size - want);
    } else {
        sub_1411dca70(self, self->size, want - self->size);
    }
    if (ok)
        self->size = want;
    return ok;
}

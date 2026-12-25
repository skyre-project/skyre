// name: BSTArray::Resize  // src: GUESS (confidence: medium) (sets count at +0x10, grows via GrowWithGap when n exceeds capacity at +0x8)
// sub_1404e75d0: set element count at +0x10, growing storage via sub_140ce0cd0/sub_140ce0d50 when needed
#include "types/_nested.h"

// Opaque_1404e75d0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404e75d0_self;
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" bool sub_1404e75d0(Opaque_1404e75d0_self* self /* src: GUESS (high) */, unsigned n /* src: GUESS (medium) */) {
    clib::BSTArray<void>* base = (clib::BSTArray<void>*)self;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    if (n) {
        unsigned oldCount = base->size;  // src: GUESS (medium)
        if (n == oldCount) {
            base->size = n;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = base->capacity;  // src: GUESS (medium)
        if (n > capacity) {
            // grow: relocate existing elements if any, otherwise allocate fresh (element size 0x18)
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(self, n, oldCount, 0, 0, 0x18);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(self, n, 0x18);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    base->size = n;
    return ok;  // src: GUESS (low)
}

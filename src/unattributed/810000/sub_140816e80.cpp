// name: BSTArray::Resize  // src: GUESS (confidence: medium) (sets count at +0x10, grows capacity at +0x8 via GrowWithGap or the initial-alloc helper)
// sub_140816e80: set element count at +0x10, growing buffer (capacity +0x8) via sub_140ce0d50/sub_140ce0cd0 when needed.
#include "types/_nested.h"
#include <windows.h>

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_140816e80(clib::BSTArray<void>* self, unsigned int want /* src: GUESS (medium) requested element count */) {
    char success = 1;  // src: GUESS (medium) success flag returned to caller
    if (want != 0) {
        unsigned int cur = self->size;  // src: GUESS (medium) current element count
        if (want == cur) {
            self->size = want;
            return success;  // src: GUESS (low)
        }
        unsigned int cap = self->capacity;  // src: GUESS (medium) current capacity
        if (want > cap) {
            // 0x20 is the element size passed to the grow helpers
            if (cap)
                success = BSTArrayHeapAllocator_Reallocate(self, want, cur, 0, 0, 0x20);  // src: GUESS (low)
            else
                success = BSTArrayHeapAllocator_Allocate(self, want, 0x20);  // src: GUESS (low)
            if (!success)
                return success;  // src: GUESS (low)
        }
    }
    self->size = want;
    return success;  // src: GUESS (low)
}

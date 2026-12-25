// name: BSTArray::Resize  // src: GUESS (confidence: medium) (Resizes a 0x20-stride array size at +0x10, capacity at +0x8, calls GrowWithGap to grow and zero-fill)
// Resizes an array of 0x20-byte elements to wantSize.
#include "types/_nested.h"
#include <stdint.h>

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void CombatPathingRequestMultiGoal_ResetEntryRange(void* arr, unsigned int oldSize, unsigned int count);  // 1408e78d0

extern "C" bool sub_1408e8890(clib::BSTArray<void>* self /* src: GUESS (high) */, unsigned want /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (medium)
    if (want != 0) {
        unsigned curSize = self->size;  // src: GUESS (medium)
        if (want != curSize) {
            unsigned cap = self->capacity;  // src: GUESS (medium)
            if (want > cap) {
                if (cap == 0) {
                    ok = BSTArrayHeapAllocator_Allocate(self, want, 0x20);
                } else {
                    ok = BSTArrayHeapAllocator_Reallocate(self, want, curSize, 0, 0, 0x20);
                }
                if (!ok) {
                    return ok;
                }
                unsigned oldSize = self->size;  // src: GUESS (medium)
                CombatPathingRequestMultiGoal_ResetEntryRange(self, oldSize, want - oldSize);
            } else if (want >= curSize) {
                unsigned count = want - curSize;  // src: GUESS (medium)
                char* p = (char*)self->data + ((uint64_t)curSize << 5);  // src: GUESS (low)
                if (count != 0) {
                    p += 0x18;
                    size_t n = count;  // src: GUESS (low)
                    do {
                        *(uint64_t*)(p - 0x8) = 0;
                        *(uint32_t*)p = 0;
                        p += 0x20;
                        --n;
                    } while (n != 0);
                }
            }
        }
    }
    self->size = want;
    return ok;
}

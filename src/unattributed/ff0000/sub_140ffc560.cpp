// name: BSTArray<NiParticles*,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (order: BSTArray<NiParticles * __ptr64,BSTArrayHeapAllocator>::SetSize; bytes alike, no other candidate close, callees or strings agree; FO4 size 138, here 113)
// sub_140ffc560: set count at +0x10, growing storage (cap at +0x8) via sub_140ce0cd0/sub_140ce0d50 when needed.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" bool sub_140ffc560(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    bool ok = true;  // src: GUESS (medium)
    if (newCount == 0)
        goto store;
    {
        unsigned count = self->size;  // src: GUESS (medium)
        // count already matches: just return without touching storage
        if (newCount == count) {
            self->size = newCount;
            return true;
        }
        unsigned capacity = self->capacity;  // src: GUESS (high)
        if (newCount <= capacity)
            goto store;
        if (capacity == 0)
            ok = BSTArrayHeapAllocator_Allocate(self, newCount, 8);  // src: GUESS (low)
        else
            ok = BSTArrayHeapAllocator_Reallocate(self, newCount, count, 0, 0, 8);  // src: GUESS (low)
        if (!ok)
            return ok;  // src: GUESS (low)
    }
store:
    self->size = newCount;
    return ok;  // src: GUESS (low)
}

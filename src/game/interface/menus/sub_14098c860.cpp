// name: BSTArray<MenuLight*,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (order: BSTArray<MenuLight * __ptr64,BSTArrayHeapAllocator>::SetSize; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 138, here 113)
// Sets element count at +0x10, growing storage via sub_140ce0d50/sub_140ce0cd0 when want exceeds capacity at +0x8.
#include "types/_nested.h"
#include <windows.h>

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_14098c860(clib::BSTArray<void>* self, unsigned int want /* src: GUESS (medium) requested element count */) {
    char ok = 1;  // src: GUESS (medium) success flag returned to caller
    if (want != 0) {
        unsigned int curCount = self->size;  // src: GUESS (medium) current element count
        if (want == curCount) {
            self->size = want;
            return ok;  // src: GUESS (low)
        }
        unsigned int capacity = self->capacity;  // src: GUESS (medium) allocated capacity
        if (want > capacity) {
            // Grow storage: realloc path if already allocated, initial alloc otherwise
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(self, want, curCount, 0, 0, 8);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(self, want, 8);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    self->size = want;
    return ok;  // src: GUESS (low)
}

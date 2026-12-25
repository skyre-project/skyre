// name: BSTArray<SETTING_VALUE,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (order: between 1402a0c20 and 1402a0e50; bytes alike, no other candidate close, callees or strings agree; FO4 size 138, here 113)
// sub_1402a0c70: set count field at +0x10 to want, growing capacity (+0x8) via helper when needed; returns success flag.
#include "types/_nested.h"
#include <windows.h>

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_1402a0c70(clib::BSTArray<void>* container /* src: GUESS (medium) */, unsigned int want /* src: GUESS (high) */) {
    unsigned int wantCopy = want;  // src: GUESS (medium)
    char ok = 1;  // src: GUESS (medium)
    if (want != 0) {
        unsigned int count = container->size;  // src: GUESS (medium)
        if (want == count) {
            container->size = want;
            return ok;
        }
        unsigned int capacity = container->capacity;  // src: GUESS (medium)
        if (want > capacity) {
            // grow: reallocate with existing contents if any, otherwise allocate fresh
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(container, want, count, 0, 0, 4) ? 1 : 0;  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(container, want, 4) ? 1 : 0;  // src: GUESS (low)
            if (!ok)
                return ok;
        }
    }
    container->size = wantCopy;
    return ok;
}

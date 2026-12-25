// name: BSTArray<BSPathingLOSGridCell*,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (order: BSTArray<BSPathingLOSGridCell * __ptr64,BSTArrayHeapAllocator>::SetSize; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 138, here 113)
// sub_141202b50: set element count at +0x10, growing the array via sub_140ce0d50/sub_140ce0cd0 when want exceeds capacity at +0x8.
// sub_140ce0d50 = BSTArray::GrowWithGap, sub_140ce0cd0 = BSTArray::AllocateData.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" bool sub_141202b50(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */) {
    bool ok = true;  // src: GUESS (medium)
    if (want != 0) {
        unsigned count = arr->size;  // src: GUESS (medium)
        if (want == count) {
            arr->size = want;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = arr->capacity;  // src: GUESS (medium)
        if (want > capacity) {
            // grow: realloc-with-copy if there is existing storage, otherwise fresh allocation
            ok = capacity ? BSTArrayHeapAllocator_Reallocate(arr, want, count, 0, 0, 8)  // src: GUESS (low)
                          : BSTArrayHeapAllocator_Allocate(arr, want, 8);
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    arr->size = want;
    return ok;  // src: GUESS (low)
}

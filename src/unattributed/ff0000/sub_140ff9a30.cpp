// name: BSTArray<NiFrustumPlanes,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (BSTArray<NiFrustumPlanes,BSTArrayHeapAllocator>::SetSize, grow rv6 G1)
// sub_140ff9a30 -- resize the 0x70-byte element array to n: allocate/grow (first alloc vs realloc) when n exceeds
// capacity, construct the new tail (ResetRecordRange), then set the size; returns success.
#include "types/BSCompoundFrustum.h"
extern "C" char BSTArrayHeapAllocator_Allocate(void*, unsigned, int);  // 140ce0cd0
extern "C" char BSTArrayHeapAllocator_Reallocate(void*, unsigned, unsigned, int, int, int);  // 140ce0d50
extern "C" void BSTArray_ConstructDefaultItems_f9930(BSCompoundFrustum*, unsigned, unsigned);  // 140ff9930
extern "C" char sub_140ff9a30(BSCompoundFrustum* self /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (high) */) {
    char ok = 1;  // src: GUESS (medium)
    if (newCount != 0) {
        unsigned curSize = self->planes.size;  // src: GUESS (medium)
        if (newCount != curSize) {
            if (self->planes.capacity < newCount) {
                // capacity exceeded: first allocation (AllocateData) when capacity is 0, otherwise grow (GrowWithGap)
                if (self->planes.capacity == 0)
                    ok = BSTArrayHeapAllocator_Allocate(self, newCount, 0x70);  // src: GUESS (low)
                else
                    ok = BSTArrayHeapAllocator_Reallocate(self, newCount, curSize, 0, 0, 0x70);  // src: GUESS (low)
                if (ok == 0) return 0;
                curSize = self->planes.size;
            } else if (newCount < curSize) {
                goto set;
            }
            // construct the new tail elements
            BSTArray_ConstructDefaultItems_f9930(self, curSize, newCount - curSize);
        }
    }
set:
    self->planes.size = newCount;
    return ok;  // src: GUESS (low)
}

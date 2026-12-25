// name: BSTArray<bhkRagdollPenetrationUtil::ConstrainedSystem*,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (order: BSTArray<bhkRagdollPenetrationUtil::ConstrainedSystem * __ptr64,BSTArrayHeapAllocator>::SetSize; bytes alike, no other candidate close, callees or strings agree; FO4 size 138, here 113)
// sub_141062350: set element count at +0x10, growing capacity via sub_140ce0cd0/sub_140ce0d50 when n exceeds it.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" bool sub_141062350(clib::BSTArray<void>* self, unsigned newCount /* src: GUESS (medium) requested element count */) {
    bool result = true;
    unsigned elemCount, capacity;  // src: GUESS (medium) elemCount = current count at +0x10, capacity = value at +0x8
    if (newCount == 0)
        goto store;
    elemCount = self->size;
    if (newCount == elemCount) {
        self->size = newCount;
        return result;
    }
    capacity = self->capacity;
    if (newCount <= capacity)
        goto store;
    // grow the backing array; the second helper also relocates existing elements
    if (capacity == 0)
        result = BSTArrayHeapAllocator_Allocate(self, newCount, 8);
    else
        result = BSTArrayHeapAllocator_Reallocate(self, newCount, elemCount, 0, 0, 8);
    if (!result)
        return result;
store:
    self->size = newCount;
    return result;
}

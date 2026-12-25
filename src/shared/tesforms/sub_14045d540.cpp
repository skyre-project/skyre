// name: BSTArray<BGSProcedureBase::ParameterArray::Parameter,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (BSTArray<BGSProcedureBase::ParameterArray::Parameter,BSTArrayHeapAllocator>::SetSize, confidence: medium; stands at the same place in 4 paired functions; 2 neighbours of the same source file paired; size 0.8; callees same 2, other 0)
// Sets the element count at a1+0x10 to a2, growing the backing array via helpers when a2 exceeds capacity (a1+0x8).
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" bool sub_14045d540(clib::BSTArray<void>* list /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (high) */) {
    unsigned requested;  // src: GUESS (high) copy of newCount, stored at the end
    bool ok;  // src: GUESS (high) growth result, true when no growth needed
    unsigned curCount;  // src: GUESS (medium) element count at +0x10
    unsigned capacity;  // src: GUESS (medium) capacity at +0x8
    requested = newCount;
    ok = true;
    if (newCount == 0)
        goto store;  // zero count skips growth and goes straight to the store
    curCount = list->size;
    if (newCount == curCount) {
        list->size = newCount;
        return ok;  // count unchanged, nothing to do
    }
    capacity = list->capacity;
    // Grow only when the new count exceeds capacity.
    if (newCount <= capacity || (ok = capacity ? BSTArrayHeapAllocator_Reallocate(list, newCount, curCount, 0, 0, 8) : BSTArrayHeapAllocator_Allocate(list, newCount, 8), ok /* src: GUESS (low) */)) {
    store:
        list->size = requested;
    }
    return ok;  // false only when growth failed
}

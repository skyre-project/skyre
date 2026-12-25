// name: BSTArray<NiObjectGroup *,BSTSmallArrayHeapAllocator<32> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@PEAVNiObjectGroup@@V?$BSTSmallArrayHeapAllocator@$0CA@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 17.2, 9.4 above the next one)
// sub_140ee9780: builds BSTArrayAllocatorFunctor on stack and calls sub_140ce0a20(a1+0x28, &f, *a1 & 0x7fffffff, 8)
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417ff7a0[];

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* owner;  // src: GUESS (medium) (array header the allocator reports to)
};
}

extern "C" unsigned sub_140ee9780(unsigned* array /* src: GUESS (medium) (array header, first dword holds capacity) */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium) (stack functor passed to sub_140ce0a20)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable;
        allocFunctor.owner = array;
        // capacity is the low 31 bits of the first dword; 8 is the element size argument
        return BSTArrayBase_AddUninitialized(array + 0xA, &allocFunctor, *array & 0x7FFFFFFF, 8u);
    } catch (...) {
        throw;
    }
}

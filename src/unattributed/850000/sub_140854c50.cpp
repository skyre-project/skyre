// name: BSTArray<NiPointer<Actor>,BSTSmallArrayHeapAllocator<1024> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@V?$NiPointer@VActor@@@@V?$BSTSmallArrayHeapAllocator@$0EAA@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 15.5, 13.8 above the next one)
// sub_140854c50: BSTArray heap-allocator call on a1+0x408 with capacity *a1&0x7FFFFFFF, arg 8
#include "global_names.h"  // global names
extern "C" char DAT_1417f8c68[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocObj {
    void* vt;
    unsigned* p;
};
}

extern "C" unsigned sub_140854c50(unsigned* array /* src: GUESS (medium) */) {
    try {
        AllocObj allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_1024_vftable;
        allocFunctor.p = array;
        unsigned capacity = *array & 0x7FFFFFFFu;  // src: GUESS (high)
        return BSTArrayBase_AddUninitialized(array + 0x102, &allocFunctor, capacity, 8);
    } catch (...) {
        throw;
    }
}

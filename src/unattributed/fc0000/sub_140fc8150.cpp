// name: BSTArray<NiPointer<QueuedFile>,BSTSmallArrayHeapAllocator<40> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@V?$NiPointer@VQueuedFile@@@@V?$BSTSmallArrayHeapAllocator@$0CI@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 14.2, 6.5 above the next one)
// Calls BSTArray grow helper with a stack allocator functor (vtable + owner) at a1+0x30, cap = *a1 & 0x7FFFFFFF, arg 8.
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_14192fbd0[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    unsigned* owner;
};
}

extern "C" __int64 sub_140fc8150(unsigned* arr /* src: GUESS (medium) */) {
    AllocFunctorLocal f;
    try {
        f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_40_vftable;
        f.owner = arr;
        return BSTArrayBase_AddUninitialized(arr + 0xC, &f, *arr & 0x7FFFFFFF, 8u);
    } catch (...) {
        throw;
    }
}

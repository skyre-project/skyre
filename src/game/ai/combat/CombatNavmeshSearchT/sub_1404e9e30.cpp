// name: BSTArray<AStarNode<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle> *,BSTSmallArrayHeapAllocator<24> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@PEAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@V?$BSTSmallArrayHeapAllocator@$0BI@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 17.2, 4.4 above the next one)
// Builds a stack BSTArrayAllocatorFunctor over *a1 and calls sub_140ce0a20(a1+8, functor, cap&0x7fffffff, 8) inside an EH frame.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1418de258[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    unsigned* self;
    ~AllocFunctorLocal() {}
};
}

extern "C" unsigned sub_1404e9e30(unsigned* arr /* src: GUESS (low) */) {
    AllocFunctorLocal allocFunctor;  // src: GUESS (medium) stack allocator functor over arr
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_24_vftable;
    allocFunctor.self = arr;
    try {
        return BSTArrayBase_AddUninitialized(arr + 8, &allocFunctor, *arr & 0x7FFFFFFFu, 8);
    } catch (...) {
        throw;
    }
}

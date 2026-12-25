// name: BSTArray<BSTTuple<CombatBehaviorTreeNode const *,unsigned int>,BSTSmallArrayHeapAllocator<256> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@U?$BSTTuple@PEBVCombatBehaviorTreeNode@@I@@V?$BSTSmallArrayHeapAllocator@$0BAA@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 15.5, 7.8 above the next one)
// sub_140873d80: builds BSTArrayAllocatorFunctor on stack, forwards to sub_140ce0a20(a1+0x42 dwords, functor, *a1&0x7FFFFFFF, 0x10)
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_14192fb58[];

namespace {
struct Functor {
    void* vt;
    unsigned* p;
};
}

// a1[0] holds the masked capacity; the array sits at +0x108 (dword index 0x42)
extern "C" unsigned sub_140873d80(unsigned* arrayHeader /* src: GUESS (low) */) {
    Functor f;
    try {
        f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_256_vftable;
        f.p = arrayHeader;
        return BSTArrayBase_AddUninitialized(arrayHeader + 0x42, &f, *arrayHeader & 0x7FFFFFFFu, 0x10);
    } catch (...) {
        throw;
    }
}

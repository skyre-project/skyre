// name: BSTArray<MagicSystem::CastingSource,BSTSmallArrayHeapAllocator<4> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@W4CastingSource@MagicSystem@@V?$BSTSmallArrayHeapAllocator@$03@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 17.2, 8.0 above the next one)
// Calls sub_140ce0a20 with a stack BSTArrayAllocatorFunctor over a1 (array at a1+4, cap = *a1 & 0x7FFFFFFF).
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1418c03e8[];

namespace {
struct AllocFunctorGuard {
    void* vt;
    unsigned* self;
    void* pad[2];
    AllocFunctorGuard(unsigned* arr /* src: GUESS (medium) */) : vt(BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_4_vftable), self(arr) {}
    ~AllocFunctorGuard() {}
};
}

extern "C" unsigned sub_1405c2b00(unsigned* arrayHeader /* src: GUESS (medium) */) {
    AllocFunctorGuard allocFunctor(arrayHeader);  // stack allocator functor for the array (src: GUESS (low))
    unsigned cap = *arrayHeader & 0x7FFFFFFFu;  // low 31 bits = capacity  // src: GUESS (medium)
    return BSTArrayBase_AddUninitialized(arrayHeader + 4, &allocFunctor, cap, 4);  // src: GUESS (low)
}

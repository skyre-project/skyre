// name: BSTArray<MovementControllerAI::ActiveArbiterSmartPtr,BSTSmallArrayHeapAllocator<16> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@VActiveArbiterSmartPtr@MovementControllerAI@@V?$BSTSmallArrayHeapAllocator@$0BA@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 17.2, 4.4 above the next one)
// Thunk: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(a1+6, &functor, *a1 & 0x7FFFFFFF, 8).
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417eab50[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* self;
};
}

extern "C" unsigned sub_141216e60(unsigned* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16_vftable;
        allocator.self = self;
        return BSTArrayBase_AddUninitialized(self + 6, &allocator, *self & 0x7FFFFFFF, 8u);
    } catch (...) {
        throw;
    }
}

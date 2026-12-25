// name: BSTArray<VelocityObstacle::ObstaclePolygon,BSTSmallArrayHeapAllocator<672> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@VObstaclePolygon@VelocityObstacle@@V?$BSTSmallArrayHeapAllocator@$0CKA@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 15.5, 3.2 above the next one)
// Forwards self's 0x2a8-offset array and masked count to the array-grow routine with a stack allocator functor.
#include "global_names.h"  // global names
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417efb18[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_14124abf0(unsigned* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_672_vftable;
        f.owner = self;
        return BSTArrayBase_AddUninitialized(self + 0xAA, &f, *self & 0x7FFFFFFFu, 0xA8u);
    } catch (...) {
        throw;
    }
}

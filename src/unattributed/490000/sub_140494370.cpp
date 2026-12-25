// name: BSTArray<BSTTuple<NiPointer<BGSAttackData>,float>,BSScrapArrayAllocator>::AddUninitialized  // src: FO4_PDB (order: between 140494230 and 1404943b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 50, here 63)
// sub_140494370: builds a scrap-array allocator functor (EH-guarded) and calls sub_140ce0a20 on this+0x18 with cap=this+0x10, arg=0x10
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct ScrapArrayFunctor {
    void* vt;
    void* owner;
    ScrapArrayFunctor(void* o /* src: GUESS (medium) */) : vt(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), owner(o) {}
    ~ScrapArrayFunctor() {}
};
struct ScrapGuard {
    void* pad;
    ScrapArrayFunctor f;
    ScrapGuard(void* o /* src: GUESS (medium) */) : f(o) {}
    ~ScrapGuard() {}
};
}

extern "C" unsigned sub_140494370(clib::BSScrapArray<void>* owner /* src: GUESS (medium) */) {
    ScrapGuard guard(((void*)owner));  // src: GUESS (medium) — RAII guard around the functor
    return BSTArrayBase_AddUninitialized(&owner->size,
                                         &guard.f,
                                         owner->capacity,
                                         0x10);
}

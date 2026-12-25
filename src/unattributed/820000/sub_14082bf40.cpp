// name: BSTArray<BSTTuple<float,CombatInventoryItem *>,BSScrapArrayAllocator>::InsertUninitialized  // src: FO4_PDB (?InsertUninitialized@?$BSTArray@U?$BSTTuple@MPEAVCombatInventoryItem@@@@VBSScrapArrayAllocator@@@@AEAA_NI@Z, best candidate within its source file (tools: small pool), confidence: low: score 17.2, 4.0 above the next one)
// sub_14082bf40: BSScrapArrayAllocatorFunctor thunk -> sub_140ce0ab0(a1+0x18, &functor, a1->data, a1->cap, index, 0x10)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct ScrapAllocFunctor {
    void* vt;
    char* self;
    ~ScrapAllocFunctor() {}
};
}

extern "C" bool sub_14082bf40(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (low) */) {
    ScrapAllocFunctor functor;  // src: GUESS (medium) allocator functor wrapping self
    functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor.self = (char*)self;
    return BSTArrayBase_InsertUninitialized(&self->size, &functor, self->data, self->capacity, index, 0x10);
}

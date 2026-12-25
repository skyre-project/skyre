// name: BSTArray<NiPointer<CombatInventoryItem>,BSTArrayHeapAllocator>::InsertUninitialized  // src: FO4_PDB (?InsertUninitialized@?$BSTArray@V?$NiPointer@VCombatInventoryItem@@@@VBSTArrayHeapAllocator@@@@AEAA_NI@Z, best candidate within its source file (tools: small pool), confidence: low: score 16.3, 3.4 above the next one)
// sub_14082bf90: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0ab0 (elem size 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium)
    void* self;  // src: GUESS (medium)
    ~AllocFunctor() {}
};
}

extern "C" bool sub_14082bf90(clib::BSTArray<void>* self, unsigned index /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = self;
    return BSTArrayBase_InsertUninitialized(&self->size, &allocator,
                                            self->data, self->capacity, index, 8);
}

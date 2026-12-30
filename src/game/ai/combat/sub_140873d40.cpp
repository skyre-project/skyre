// name: BSTArray<CombatBehaviorThread *,BSTSmallArrayHeapAllocator<32> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@PEAVCombatBehaviorThread@@V?$BSTSmallArrayHeapAllocator@$0CA@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 14.2, 6.5 above the next one)
// Builds BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 with capacity (*self & 0x7FFFFFFF).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140873d40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140873d40_self {
    unsigned char _pad_0[0x28];
    unsigned int count;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140873d40_self) == 0x2C, "Struct_140873d40_self layout");
}

extern "C" char DAT_1417ff7a0[];

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* self;
};
}

extern "C" unsigned sub_140873d40(Struct_140873d40_self* self /* src: GUESS (medium) */) {
    AllocFunctor allocFunctor;  // src: GUESS (medium)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable;
    allocFunctor.self = (unsigned*)self;
    try {
        // High bit of the first dword is a flag; the low 31 bits are the capacity.
        unsigned capacity = *(unsigned*)self & 0x7FFFFFFFu;  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&self->count, &allocFunctor, capacity, 8u);
    } catch (...) {
        throw;
    }
}

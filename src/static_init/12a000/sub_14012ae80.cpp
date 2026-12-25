// name: StaticInit_ReserveGlobalBSTArray  // src: GUESS (confidence: medium) (builds a heap allocator functor on stack, calls BSTArrayBase::ReserveSlot on a global array with cap)
// sub_14012ae80: build BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> on stack, call sub_140ce0a20(&DAT_14369ae88, functor, DAT_14369ae80, 8)
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_14369ae78[];
extern "C" char DAT_14369ae88[];
extern "C" unsigned DAT_14369ae80;

extern "C" unsigned sub_14012ae80() {
    void* v1[4];
    v1[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    v1[1] = g_pEntry_3;
    try {
        return BSTArrayBase_AddUninitialized((unsigned*)g_TESFileContainer_KillAll_BSTArrayBase, (IAllocatorFunctor*)v1, DAT_14369ae80, 8);
    } catch (...) {
        throw;
    }
}

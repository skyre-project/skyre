// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds a BSTArray allocator functor, passes size/capacity fields to the named ReserveSlot callee)
// sub_1407b68a0: builds a BSTArrayAllocatorFunctor on the stack and forwards a1+0x10, cap=[a1+8], arg=0x10 to sub_140ce0a20.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1407b68a0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctor functor;  // src: GUESS (high)
    try {
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}

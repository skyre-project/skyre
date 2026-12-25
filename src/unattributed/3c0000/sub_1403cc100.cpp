// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds a stack allocator functor, then calls ReserveSlot with this+0x10 and capacity at this+8)
// sub_1403cc100: builds a BSTArray allocator functor on the stack and calls sub_140ce0a20 with this+0x10, the functor, capacity at this+8, and arg 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    unsigned long long pad;
    void* vt;
    void* owner;
    ~AllocFunctorLocal() {}
};
}

extern "C" unsigned sub_1403cc100(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    AllocFunctorLocal allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = self;
    return BSTArrayBase_AddUninitialized(&self->size, &allocator.vt, self->capacity, 8);
}

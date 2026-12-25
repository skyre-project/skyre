// name: BSTArray::Reallocate  // src: GUESS (confidence: low) (builds allocator functor on stack, passes this+0x10 and current capacity to ReserveSlot with no requ)
// sub_140441360: build BSTArrayAllocatorFunctor on stack {vtbl, this} and forward to sub_140ce0a20(this+0x10, &f, this->cap@+8, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FunctorObj {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_140441360(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        FunctorObj allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}

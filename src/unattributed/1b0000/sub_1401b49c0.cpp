// name: BSTArrayBase::Reallocate  // src: GUESS (confidence: medium) (builds allocator functor on stack, calls ReserveSlot with current capacity to re-reserve storage)
// sub_1401b49c0: build stack BSTArrayAllocatorFunctor{vtbl, this} and call sub_140ce0a20(this+0x10, &f, this->cap, 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium) allocator functor vtable
    void* self;  // src: GUESS (medium) array this pointer
};
}

extern "C" unsigned sub_1401b49c0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    AllocFunctor functor;  // src: GUESS (medium) stack allocator functor
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.self = self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}

// name: BSTArray::Grow  // src: GUESS (confidence: medium) (builds allocator functor on stack, forwards this+0x10 and current capacity to ReserveSlot)
// Thunk: builds a stack BSTArrayAllocatorFunctor {vtbl, this} and forwards to sub_140ce0a20(this+0x10, &functor, this->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct ArrayFunctorLocal {
    void** vt;
    void* self;
};
}

extern "C" unsigned sub_1402f9d70(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        ArrayFunctorLocal fn;  // src: GUESS (medium) stack allocator functor
        fn.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        fn.self = self;
        return BSTArrayBase_AddUninitialized(&self->size, &fn, self->capacity, 8);
    } catch (...) {
        throw;
    }
}

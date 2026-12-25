// name: BSTArrayBase::ReserveCapacity  // src: GUESS (confidence: medium) (builds an allocator functor and forwards this+0x10, capacity, and 0x18 element size to ReserveSlot)
// sub_140530100: cloned from sub_14029ce70 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140530100: builds a {vtable, this} allocator functor on the stack and forwards to sub_140ce0a20(this+0x10, &functor, this->cap, 0x18) under an EH frame.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_140530100(clib::BSTArray<void>* self /* src: GUESS (low) */) {
    try {
        AllocFunctor f;  // src: GUESS (medium) allocator functor on the stack
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 0x18);
    } catch (...) {
        throw;
    }
}

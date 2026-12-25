// name: ReserveArrayStorage  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot on self+0x10, capacity from self+8, stack allocator functor)
// sub_14079a980: cloned from sub_140575c90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14079a980: builds a stack allocator functor (vtable 0x1417e16e8, self=a1) and calls sub_140ce0a20(a1+0x10, &f, a1->+8, 0x40) under an EH frame.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
namespace {
struct FnGuard {
    void* vt;
    void* self;
};
}
extern "C" unsigned sub_14079a980(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        FnGuard guard;  // src: GUESS (medium) stack functor passed by address to the callee
        guard.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        guard.self = self;
        return BSTArrayBase_AddUninitialized(&self->size, &guard, self->capacity, 0x40);
    } catch (...) {
        throw;
    }
}

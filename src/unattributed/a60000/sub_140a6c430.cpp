// name: BSTArray_ReserveWithStackAllocator  // src: GUESS (confidence: low) (builds stack allocator functor from self, calls ReserveSlot on self+0x10 with capacity self+8)
// sub_140a6c430: cloned from sub_140575c90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a6c430: builds a stack allocator functor (vtable 0x1417e16e8, self=a1) and calls sub_140ce0a20(a1+0x10, &f, a1->+8, 0x40) under an EH frame.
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
extern "C" unsigned sub_140a6c430(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        FnGuard guard;  // src: GUESS (medium) stack functor, vtable in DAT_1417e16e8
        guard.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        guard.self = self;
        return BSTArrayBase_AddUninitialized(&self->size, &guard, self->capacity, 0x40);
    } catch (...) {
        throw;
    }
}

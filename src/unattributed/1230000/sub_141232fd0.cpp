// name: BSTSmallArrayBase::ReserveSlot  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot with a stack allocator functor; self+0x10 is the array, self+8 the c)
// sub_141232fd0: cloned from sub_140575c90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141232fd0: builds a stack allocator functor (vtable 0x1417e16e8, self=a1) and calls sub_140ce0a20(a1+0x10, &f, a1->+8, 0x40) under an EH frame.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* array /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
namespace {
struct FnGuard {
    void* vt;
    void* self;
};
}
extern "C" unsigned sub_141232fd0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        FnGuard guard;  // src: GUESS (medium) stack functor holding the vtable and self
        guard.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        guard.self = self;
        return BSTArrayBase_AddUninitialized(&self->size, &guard, self->capacity, 0x40);
    } catch (...) {
        throw;
    }
}

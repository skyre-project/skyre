// name: BSTArray::Reserve  // src: GUESS (confidence: low) (stack allocator functor wraps this, forwards this+0x10 and capacity to BSTArrayBase::ReserveSlot)
// sub_14076a480: cloned from sub_14017e3d0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14076a480: builds a stack BSTArrayAllocatorFunctor and forwards this+0x10 / this+8 / 4 to sub_140ce0a20.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
struct HeapFunctorLocal {
    void* vt;
    void* owner;
};
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_14076a480(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    HeapFunctorLocal functor;  // src: GUESS (medium)
    try {
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 4);
    } catch (...) {
        throw;
    }
}

// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a stack allocator functor, then forwards array+0x10 and capacity to BSTArrayBase::ReserveSlot)
// sub_14076a440: builds a stack allocator functor {vtbl, a1} and forwards a1+0x10 / a1+8 / 16 to sub_140ce0a20.
#include "types/_nested.h"
#include "global_names.h"  // global names
namespace {
struct IAllocatorFunctor;
struct AllocFunctorLocal {
    void* vt;
    void* self;
    AllocFunctorLocal(void* v, void* s) : vt(v), self(s) {}
};
}

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_14076a440(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // stack functor carries the array pointer; its size field lives at +0x10
        AllocFunctorLocal allocFunctor((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)self);  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 16);
    } catch (...) {
        throw;
    }
}

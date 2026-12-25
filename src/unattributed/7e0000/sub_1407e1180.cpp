// name: BSTArray::Grow  // src: GUESS (confidence: low) (builds stack allocator functor, forwards self capacity and element size 8 to BSTArrayBase::ReserveSl)
// sub_1407e1180: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 with a1+0x10, a1->+8 cap, size 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;  // src: GUESS (medium) functor vtable pointer
    char* owner;  // src: GUESS (medium) array the functor allocates for
};
}

extern "C" unsigned sub_1407e1180(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor alloc;  // src: GUESS (medium) stack functor passed to the allocator
        alloc.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        alloc.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &alloc, self->capacity, 8);
    } catch (...) {
        throw;
    }
}

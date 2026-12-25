// name: BSTArrayBase::Reallocate  // src: GUESS (confidence: medium) (forwards self's own capacity and 0x30 element size to ReserveSlot with a stack allocator functor)
// sub_141561fe0: build a stack allocator functor {vtbl 0x1417e16e8, owner=a1} and forward to sub_140ce0a20(a1+0x10, &functor, [a1+8], 0x30).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Functor {
    void* vt;
    char* owner;
};  // src: GUESS (low) field names from the stack layout
}

extern "C" unsigned sub_141561fe0(clib::BSTArray<void>* self /* src: GUESS (medium) array owner of the allocator */) {
    try {
        Functor allocator;  // src: GUESS (medium) stack functor passed to the allocator routine
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 0x30u);
    } catch (...) {
        throw;
    }
}

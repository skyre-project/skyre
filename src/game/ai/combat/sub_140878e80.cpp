// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on self, forwards self+0x10 and capacity to ReserveSlot with element size 0)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Functor {
    void** vt;
    char* owner;
};
}

extern "C" unsigned sub_140878e80(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    // Allocator functor lives on the stack and is passed to ReserveSlot by address.
    Functor allocFunctor;  // src: GUESS (medium) stack allocator functor passed by address
    allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.owner = (char*)self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 0x38);
    } catch (...) {
        throw;
    }
}

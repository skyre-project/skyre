// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over self, forwards to ReserveSlot with this+0x10 and capacity)
// sub_14017e2d0: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 with this+0x10, this+8 and 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
struct FunctorObj {
    void** vt;
    char* self;
};
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_14017e2d0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        FunctorObj allocFunctor;  // src: GUESS (low) (stack functor passed to ReserveSlot)
        allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.self = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}

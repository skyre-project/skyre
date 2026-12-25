// name: ReserveArrayStorage  // src: GUESS (confidence: low) (builds a stack allocator functor and calls BSTArrayBase::ReserveSlot on this+0x10 with capacity from)
// sub_1406506c0: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 with this+0x10, *(this+8), cap 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor {
    void** vt;
};
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FunctorFrame {
    void* vt;  // src: GUESS (medium) functor vtable pointer from DAT_1417e16e8
    void* owner;  // src: GUESS (low) object the functor was built for
};
}

// Keeps the original integer parameter type; the value is used as the object base address.
extern "C" unsigned sub_1406506c0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        FunctorFrame allocFunctor;  // src: GUESS (medium) local functor passed by address as IAllocatorFunctor
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = self;
        // Reserve call: size slot at +0x10, capacity read from +8, arg 8.
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}

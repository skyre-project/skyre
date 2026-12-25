// name: BSTArray::Reallocate  // src: GUESS (confidence: low) (builds allocator functor over a1, calls ReserveSlot with a1's current capacity and element size 8)
// sub_140203ad0: BSTArray allocator-functor init thunk; calls sub_140ce0a20(a1+0x10, &functor, *(u32*)(a1+8), 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorObj {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_140203ad0(clib::BSTArray<void>* self /* src: GUESS (medium) array the functor allocates for */) {
    try {
        AllocFunctorObj allocFunctor;  // src: GUESS (low) local functor object passed to the allocator
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.self = self;
        return BSTArrayBase_AddUninitialized((char*)self + 0x10,
                                             &allocFunctor,
                                             self->capacity,
                                             8);
    } catch (...) {
        throw;
    }
}

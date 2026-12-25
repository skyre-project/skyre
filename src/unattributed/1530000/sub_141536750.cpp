// name: BSTArray_Reserve  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot with the heap allocator functor and the array's capacity field at +8)
// sub_141536750: build BSTArrayHeapAllocator functor on stack and call sub_140ce0a20(a1+0x10, &f, *(a1+8), 0x20)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arrayData /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, unsigned int capacity /* src: GUESS (medium) */, unsigned int elemSize /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorObj {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_141536750(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorObj allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocator,
                                             self->capacity, 0x20);
    } catch (...) {
        throw;
    }
}

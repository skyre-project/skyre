// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds heap allocator functor on stack, forwards this+0x10 and capacity to ReserveSlot)
// sub_1408ef860: builds a BSTArrayHeapAllocator functor on the stack and calls sub_140ce0a20 with this+0x10, this+8, and 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void* vt;
    void* owner;
};  // src: GUESS (medium)
}

extern "C" unsigned sub_1408ef860(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        Functor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);
    } catch (...) {
        throw;
    }
}

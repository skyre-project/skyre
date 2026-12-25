// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over array `a1`, reads its capacity, forwards to ReserveSlot with a1+0x10)
// sub_1406d0b10: build BSTArrayAllocatorFunctor on stack and forward to sub_140ce0a20(a1+0x10, ...)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFnObj {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_1406d0b10(clib::BSTArray<void>* self /* src: GUESS (high) (array being reserved) */) {
    try {
        AllocFnObj functor;  // src: GUESS (medium) (allocator functor built on the stack)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}

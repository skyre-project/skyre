// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a local allocator functor, forwards this+0x10, capacity, and element size 8 to the ReserveSlo)
// sub_1409a4b80: builds BSTArrayAllocatorFunctor on stack and tail-calls sub_140ce0a20(this+0x10, &functor, this->cap, 8)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* owner;
    ~AllocFunctorLocal() {}
};
}

extern "C" unsigned sub_1409a4b80(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        AllocFunctorLocal functor;  // src: GUESS (medium) stack-built allocator functor
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = self;
        // Reserve the slot at this+0x10 using the functor and an 8-byte element size.
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}

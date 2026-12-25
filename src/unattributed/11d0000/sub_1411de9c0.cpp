// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a local allocator functor on self, then forwards self+0x10, capacity and elem size 8 to BSTAr)
// BSTArray allocator-functor forwarder: calls sub_140ce0a20(a1+0x10, &functor, a1->cap, 8)
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorObj {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1411de9c0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    AllocFunctorObj allocFunctor;  // src: GUESS (medium)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.owner = self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 8u);
    } catch (...) {
        throw;
    }
}

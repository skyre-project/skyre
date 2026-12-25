// name: BSTArray::ReserveCapacity  // src: GUESS (confidence: medium) (builds allocator functor over self, forwards self+0x10 data slot and self+8 capacity to BSTArrayBase)
// sub_1404c06c0: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(a1+0x10, &functor, *(a1+8), 0x10).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorObj {
    void* vt;
    char* self;
};
}

extern "C" unsigned sub_1404c06c0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorObj functor;  // src: GUESS (medium) stack allocator functor
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}

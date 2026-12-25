// name: ReserveArrayStorage  // src: GUESS (confidence: low) (builds heap allocator functor on stack, forwards self+0x10 array and self+8 capacity to BSTArrayBase)
// sub_1402d40f0: build BSTArray heap-allocator functor on stack and call sub_140ce0a20(&a1->arr, functor, a1->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
};
}

extern "C" long long sub_1402d40f0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);
    } catch (...) {
        throw;
    }
}

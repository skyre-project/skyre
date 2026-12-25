// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a heap allocator functor and forwards array capacity to BSTArrayBase::ReserveSlot with elemen)
// sub_1404ec630: builds a BSTArrayHeapAllocator functor on the stack and forwards to sub_140ce0a20 with this+0x10, this+8 capacity, and alloc size 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunc {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_1404ec630(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        AllocFunc f;  // src: GUESS (medium) allocator functor on the stack
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    } catch (...) {
        throw;
    }
}

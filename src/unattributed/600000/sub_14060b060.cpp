// name: BSTArray::Reallocate  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot with heap allocator functor, passes this->capacity)
// Forwards to BSTArray allocator init: builds a heap-allocator functor (vtbl 0x1417e16e8) at rsp+0x28 and calls sub_140ce0a20(this+0x10, &functor, this->cap, 0x38).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorVt {
    void** vt;
    char* self;
    ~AllocFunctorVt() {}
};
}

extern "C" unsigned sub_14060b060(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        AllocFunctorVt f;  // src: GUESS (low) (heap allocator functor on stack)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &f,
                                             self->capacity, 0x38);
    } catch (...) {
        throw;
    }
}

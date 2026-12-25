// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor, passes this+0x10 and current capacity to ReserveSlot with element size 8)
// Builds a stack BSTArray allocator functor {vtbl, a1, pad} and calls sub_140ce0a20(this+0x10, &functor, this->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void** vt;
    void* self;
    char pad[0x10];
    ~AllocFunctorLocal() {}
};
}

extern "C" unsigned sub_140408e30(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    AllocFunctorLocal allocator;  // src: GUESS (medium)
    allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = self;
    return BSTArrayBase_AddUninitialized((unsigned*)((__int64)self + 0x10), &allocator, self->capacity, 8);
}

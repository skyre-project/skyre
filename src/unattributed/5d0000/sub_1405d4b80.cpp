// name: BSTArray::Grow  // src: GUESS (confidence: medium) (builds stack allocator functor, forwards this+0x10 size and this+8 capacity to BSTArrayBase::Reserve)
// sub_1405d4b80: builds a stack BSTArrayAllocatorFunctor {vt, owner} and calls sub_140ce0a20 on this+0x10 with cap=this+8, arg=8.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* owner;
    void* pad;
    ~AllocFunctorLocal() {}
};
}

extern "C" unsigned sub_1405d4b80(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    AllocFunctorLocal f;  // src: GUESS (medium) stack allocator functor
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.owner = self;
    return BSTArrayBase_AddUninitialized((char*)self + 0x10, &f,
                                         self->capacity, 8);
}

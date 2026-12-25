// name: BSTArrayBase::Reallocate  // src: GUESS (confidence: medium) (builds allocator functor, passes existing capacity *self & 0x7FFFFFFF and element size 0x18 to Reser)
// Builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 with capacity = *a1 & 0x7FFFFFFF, elem size 0x18.
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1418eaa78[];

namespace {
struct AllocFunctor {
    void** vt;  // src: GUESS (medium) functor vtable pointer
    unsigned* owner;  // src: GUESS (medium) array header the functor allocates for
};
}

extern "C" unsigned sub_140551b00(unsigned* self /* src: GUESS (medium) array header */) {
    try {
        AllocFunctor alloc;  // src: GUESS (high) stack functor passed to the allocator
        alloc.vt = (void**)BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_72_vftable;
        alloc.owner = self;
        return BSTArrayBase_AddUninitialized(self + 0x14, &alloc, *self & 0x7FFFFFFFu, 0x18);
    } catch (...) {
        throw;
    }
}

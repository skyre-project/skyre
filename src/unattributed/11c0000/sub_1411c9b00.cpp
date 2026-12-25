// name: BSTArray_ReserveCapacity  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot with stack allocator functor; capacity taken from low 31 bits of sel)
// sub_1411c9b00: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(a1+0xB8, &functor, *a1 & 0x7FFFFFFF, 8).
#include <stdint.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_141abcd98[];
// Known name: BSTArrayBase::ReserveSlot
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorFrame {
    void* vt;
    unsigned* self;
    void* pad[2];
};
}

extern "C" unsigned sub_1411c9b00(unsigned* self /* src: GUESS (medium) */) {
    AllocFunctorFrame functor;  // src: GUESS (high) stack-built allocator functor
    functor.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_176_vftable;
    functor.self = self;
    try {
        return BSTArrayBase_AddUninitialized(self + 0x2E, &functor, *self & 0x7FFFFFFFu, 8u);
    } catch (...) {
        throw;
    }
}

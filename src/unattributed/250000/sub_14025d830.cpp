// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds an allocator functor, takes capacity from low 31 bits of count word, forwards to ReserveSlot)
// Reserve-style wrapper: BSTArray allocator functor on stack, forwards to sub_140ce0a20.
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417eab50[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    const void* vt;
    unsigned* self;
};
}

extern "C" unsigned sub_14025d830(unsigned* self /* src: GUESS (medium) */) {
    AllocFunctor alloc;  // src: GUESS (high)
    alloc.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16_vftable;
    alloc.self = self;
    // Capacity is the low 31 bits of the count word at offset 0.
    unsigned cap = *self & 0x7FFFFFFFu;  // src: GUESS (medium)
    try {
        return BSTArrayBase_AddUninitialized(self + 6, &alloc, cap, 0x10u);
    } catch (...) {
        throw;
    }
}

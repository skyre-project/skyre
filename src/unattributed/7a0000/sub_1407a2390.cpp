// name: ReserveCapacityFromHeader  // src: GUESS (confidence: low) (builds allocator functor, passes this+0x108 array to ReserveSlot with capacity masked from *self)
// sub_1407a2390: build stack BSTArrayAllocatorFunctor{vtbl, this}, call sub_140ce0a20(this+0x108, &f, *this & 0x7fffffff, 8).
#include "global_names.h"  // global names
namespace {
struct AllocFunctorLocal {
    void* vt;  // src: GUESS (medium)
    unsigned* self;  // src: GUESS (medium)
};
}

extern "C" char DAT_14192fb58[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1407a2390(unsigned* self /* src: GUESS (medium) */) {
    AllocFunctorLocal f;  // src: GUESS (medium)
    f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_256_vftable;
    f.self = self;
    try {
        return BSTArrayBase_AddUninitialized(self + 0x42, &f, *self & 0x7FFFFFFFu, 8u);
    } catch (...) {
        throw;
    }
}

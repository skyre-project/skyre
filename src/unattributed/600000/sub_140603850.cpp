// name: BSTArray::ReserveCapacity  // src: GUESS (confidence: low) (builds allocator functor over self, forwards self+0x10 and capacity to ReserveSlot with 0x38 element)
// sub_140603850: builds a stack BSTArrayAllocatorFunctor over self and forwards to sub_140ce0a20(self+0x10, &functor, self->capacity, 0x38).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;
    void* owner;
};
}

extern "C" unsigned sub_140603850(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (low)
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = self;
        // Element size 0x38 is passed as the last argument to ReserveSlot.
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &functor,
                                             self->capacity, 0x38);
    } catch (...) {
        throw;
    }
}

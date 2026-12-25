// name: BSTArray_EnsureCapacity  // src: GUESS (confidence: low) (builds a BSTArray allocator functor, forwards to ReserveSlot with capacity from self+8 and element s)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

// Builds BSTArrayAllocatorFunctor on stack and forwards to sub_140ce0a20(self+0x10, ...).
extern "C" unsigned sub_1403baf80(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    struct Functor {
        void* vt;
        void* self;
    };
    try {
        Functor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocator,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}

// name: BSTArrayBase::GrowWithStackAllocator  // src: GUESS (confidence: low) (wraps ReserveSlot with stack allocator functor and fixed element size 0x2C)
// Forwards this+0x10 / this+8 / 0x2C to sub_140ce0a20 with a stack BSTArray allocator functor.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    char pad[8];
};
}

extern "C" unsigned sub_140804f40(clib::BSTArray<void>* self) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 0x2C);
    } catch (...) {
        throw;
    }
}

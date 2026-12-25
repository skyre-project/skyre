// name: BSTArrayBase::Reserve  // src: GUESS (confidence: low) (forwards self+0x18 array and self+0x10 capacity to ReserveSlot with a stack allocator functor)
// sub_14082bac0: forwards a[0x18] array grow/init to sub_140ce0a20 with a stack BSScrapArray allocator functor (cap from +0x10, arg 0x10).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_14082bac0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium) stack functor passed to the grow routine
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}

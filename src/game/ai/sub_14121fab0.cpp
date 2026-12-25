// name: AIProcess::ReserveScrapArray  // src: GUESS (confidence: low) (builds a stack allocator functor, passes this+0x18/+0x10 and 0x40 to BSTArrayBase::ReserveSlot; owne)
// sub_14121fab0: builds a BSScrapArray allocator functor on the stack and calls sub_140ce0a20 with this+0x18 / this+0x10 / 0x40.
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arrayData, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" long long sub_14121fab0(clib::BSScrapArray<void>* self /* src: GUESS (medium) object the array lives in */) {
    AllocFunctor allocFunctor;  // src: GUESS (medium) stack functor passed as the allocator
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocFunctor.owner = self;
    try {
        // Reserve through the stack functor so the array allocates via the owner object.
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor,
                                             self->capacity, 0x40u);
    } catch (...) {
        throw;
    }
}

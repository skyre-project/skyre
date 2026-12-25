// name: TESForm::ReserveArrayStorage  // src: GUESS (confidence: low) (builds a BSScrapArray allocator and forwards this+0x10 capacity and this+0x18 size to ReserveSlot wi)
// Builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 with this+0x18 / this+0x10 / 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* owner;
};
}

extern "C" __int64 sub_1401c7920(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocFunctor;  // src: GUESS (high)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        // owner points back at the form so the allocator can reach its storage
        allocFunctor.owner = self;
        return BSTArrayBase_AddUninitialized(&self->size,
                                             &allocFunctor,
                                             self->capacity,
                                             8);
    } catch (...) {
        throw;
    }
}

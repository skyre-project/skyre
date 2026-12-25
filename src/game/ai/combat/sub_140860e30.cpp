// name: CombatController::ReserveScrapArray  // src: GUESS (confidence: low) (wraps self in allocator functor, calls ReserveSlot on self+0x18 with capacity from self+0x10)
// sub_140860e30: builds a scrap-array allocator functor and calls sub_140ce0a20(a1+0x18, &functor, a1->cap, 0x10).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorObj {
    void** vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned sub_140860e30(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    AllocFunctorObj functor;  // src: GUESS (high)
    functor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor.arr = self;  // functor+8 = the array (retail: the first argument)
    try {
        // sub_140ce0a20 is BSTArrayBase::ReserveSlot
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}

// name: MovementPlannerAgentNavmeshBounds::ReserveBoundsArray  // src: GUESS (confidence: low) (wraps BSTArray ReserveSlot on a1+0x18 with capacity a1+0x10 and 0xA8 element size)
// sub_14122edb0: BSTArrayAllocatorFunctor<BSScrapArrayAllocator> setup, calls sub_140ce0a20(a1+0x18, &functor, a1->cap, 0xA8)
#include "types/_nested.h"
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
extern "C" char vtbl_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_14122edb0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417efb40, array} pair instead of an invented C++ functor)
    BSTArrayAllocatorFunctorImage fn = {vtbl_1417efb40, (char*)self};
    return BSTArrayBase_AddUninitialized(&self->size, &fn, self->capacity, 0xA8u);
}

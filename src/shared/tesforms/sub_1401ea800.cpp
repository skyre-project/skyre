// name: TESForm::ReserveArrayCapacity  // src: GUESS (confidence: low) (forwards this+0x18 array, this+0x10 capacity, element size 0x28 to ReserveSlot wrapper)
// Thunk: builds a scrap-array allocator functor on the stack and forwards to sub_140ce0a20 with this+0x18, cap at this+0x10, arg 0x28.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arrayHead /* src: GUESS (low) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (medium) */);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctorObj {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1401ea800(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    AllocFunctorObj allocFunctor;  // src: GUESS (medium) stack functor passed as the allocator
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocFunctor.owner = self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 0x28);
    } catch (...) {
        throw;
    }
}

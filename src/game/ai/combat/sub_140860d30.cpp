// name: BSScrapArray_Grow  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot with a scrap-allocator functor over self's array, element size 0x38)
// sub_140860d30: cloned from sub_14123e660 (same instruction shape; address references re-pointed by shapeclone.py)
// Calls sub_140ce0a20 (BSTArrayBase::ReserveSlot) with a stack BSScrapArrayAllocator functor built from a1's array fields.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctorSlot {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned sub_140860d30(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorSlot slot;  // src: GUESS (medium) allocator functor on the stack
        slot.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        slot.arr = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size, &slot,
                                             self->capacity, 0x38u);
    } catch (...) {
        throw;
    }
}

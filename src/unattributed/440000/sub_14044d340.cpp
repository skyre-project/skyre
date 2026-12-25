// name: ReserveArrayStorage  // src: GUESS (confidence: low) (thin wrapper; reserves the array at self+0x18 with capacity from self+0x10 via BSTArrayBase::Reserve)
// Calls sub_140ce0a20 with a1+0x18 as the array, a stack BSTArrayAllocatorFunctor, cap from a1+0x10, and 8 as the element size.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;
    void* arr;  // +8: the array the allocator grows (retail stores a1 here)
};
}

extern "C" unsigned sub_14044d340(clib::BSScrapArray<void>* self /* src: GUESS (low) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium) (stack functor passed to the reserve call)
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.arr = self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);
    } catch (...) {
        throw;
    }
}

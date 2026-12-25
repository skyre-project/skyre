// name: BSTArrayBase::Reserve  // src: GUESS (confidence: low) (forwards capacity at +0x18, size at +0x10 and requested count to a generic grow routine with an allo)
// sub_1414af250: forwards (this+0x18, stack BSTArrayAllocatorFunctor, this+0x10, a2, 4) to sub_140ce0c10.
// sub_140ce0c10 is BSTArray_ResizeCapacity (known name, comment only).
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cur /* src: GUESS (low) */, unsigned int req /* src: GUESS (low) */, int extra /* src: GUESS (low) */);

namespace {
struct AllocFunctor {
    void** vt;  // src: GUESS (low) (allocator vtable pointer, set from DAT_1417efb40)
    void* arr;  // src: GUESS (medium) (+8: the array the allocator grows)
};
}

extern "C" char sub_1414af250(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, unsigned requested /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.arr = self;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_SetAllocSize(&self->size, &allocFunctor,
                                         self->capacity, requested, 4);
    } catch (...) {
        throw;
    }
}

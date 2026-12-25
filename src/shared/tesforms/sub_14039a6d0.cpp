// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps self in allocator functor, forwards self+0x10 and capacity to ReserveSlot)
// sub_14039a6d0: builds a BSTArrayAllocatorFunctor on the stack and forwards a1+0x10 / a1+8 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* slotCount /* src: GUESS (low) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int elemSize /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;
    char* owner;
    char pad[0x10];
    AllocFunctor(char* o /* src: GUESS (medium) */) : vt((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
};
}

// Wraps the array in an allocator functor passed to the grow/allocate routine.
extern "C" unsigned sub_14039a6d0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocFunctor /* src: GUESS (medium) */ ((char*)self);
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor,
                                             self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}

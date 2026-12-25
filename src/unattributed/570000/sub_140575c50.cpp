// name: BSTArrayBase::ReserveCapacity  // src: GUESS (confidence: medium) (builds heap allocator functor from array, passes size at +0x10 and capacity to ReserveSlot)
// Calls sub_140ce0a20 with a stack BSTArray heap-allocator functor built from a1.
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct AllocFunctorLocal {
    void** vt;
    void* owner;
};
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140575c50(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocFunctor;  // src: GUESS (medium) functor passed by address to the allocator
        allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}

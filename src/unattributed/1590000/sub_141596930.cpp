// name: BSTArray::Grow  // src: GUESS (confidence: medium) (builds an allocator functor on the stack, then forwards array capacity to the ReserveSlot grow routi)
// sub_141596930: builds a stack BSTArrayAllocatorFunctor {vtbl, owner=a1} and forwards to sub_140ce0a20(a1+0x10, &f, *(a1+8), 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];

// BSTArrayBase::ReserveSlot
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;
    void* owner;
};
}

extern "C" unsigned sub_141596930(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium) stack allocator functor passed to the grow routine
        allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = array;
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &allocFunctor,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}

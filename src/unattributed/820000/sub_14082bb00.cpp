// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a heap-allocator functor on the array and forwards to ReserveSlot with capacity and size fiel)
// sub_14082bb00: builds a stack BSTArrayHeapAllocator functor on a1 and forwards to sub_140ce0a20.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void** vt;
    void* owner;
};
}

extern "C" unsigned sub_14082bb00(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    // Stack allocator functor that points back at the array it manages.
    AllocFunctor allocator;  // src: GUESS (medium)
    try {
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}

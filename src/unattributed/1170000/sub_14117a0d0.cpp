// name: BSTArrayBase::ReserveCapacity  // src: GUESS (confidence: low) (builds an allocator functor, then calls ReserveSlot on array+0x10 with capacity and element size 8)
// sub_14117a0d0: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 (array alloc of a1+0x10 with cap a1[8], elem 8).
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

extern "C" long long sub_14117a0d0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (medium)
    allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = array;
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}

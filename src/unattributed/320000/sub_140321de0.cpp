// name: BSTArray::Reallocate  // src: GUESS (confidence: low) (builds stack allocator functor from arr, passes arr->capacity to BSTArrayBase::ReserveSlot)
// Builds a stack BSTArray allocator functor (vtable + owner) and forwards to sub_140ce0a20 with cap=*(a1+8), arg=0x10.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

namespace {
struct AllocFunctor {
    void** vt;
    void* owner;
};
}

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" __int64 sub_140321de0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (low) (stack allocator functor passed by address)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 0x10);
    } catch (...) {
        throw;
    }
}

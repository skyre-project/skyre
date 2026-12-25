// name: BSTArrayBase::GrowCapacity  // src: GUESS (confidence: medium) (builds an allocator functor over the array, passes its size field and capacity to ReserveSlot with a)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

// BSTArray heap-allocator thunk: forwards the array block to sub_140ce0a20 with alignment 0x10
extern "C" unsigned sub_140585ad0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}

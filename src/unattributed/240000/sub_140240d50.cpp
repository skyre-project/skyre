// name: BSTArray::EnsureCapacity  // src: GUESS (confidence: medium) (thin wrapper passing array+0x10 and capacity field to ReserveSlot with a stack allocator functor)
// Calls sub_140ce0a20 on a1+0x10 with a stack BSTArrayAllocatorFunctor {vtable, a1}, cap=a1->[+8], arg=8.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_140240d50(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (medium) - stack allocator functor passed to the BSTArray grow routine
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = array;
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}

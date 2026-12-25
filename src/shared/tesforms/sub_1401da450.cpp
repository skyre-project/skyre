// name: BSTArrayBase::ReserveSlotHeap  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot, passing array+0x10 storage, capacity at +8, and a heap allocator fu)
// sub_1401da450: forwards a1's inline array (a1+0x10, cap at a1+8) to sub_140ce0a20 with a heap-allocator functor.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
namespace {
struct AllocFunctorLocal {
    void** vt;
    void* owner;
    char pad[0x10];
    ~AllocFunctorLocal() {}
};
}
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned sub_1401da450(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    AllocFunctorLocal allocFunctor;  // src: GUESS (medium) heap allocator functor passed to ReserveSlot
    allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.owner = array;
    return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 8);
}

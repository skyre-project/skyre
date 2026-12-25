// name: BSTArrayBase::ReserveSlots  // src: GUESS (confidence: low) (thin wrapper; passes array size slot, capacity and element size 8 to ReserveSlot)
// sub_1403254f0: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(a1+0x10, &functor, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ArrAllocFunctor {
    void** vt;
    void* self;
    char pad[8];
    ~ArrAllocFunctor() {}
};
}

extern "C" unsigned sub_1403254f0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    ArrAllocFunctor allocator;  // src: GUESS (medium) stack functor passed to the allocator call
    allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = arr;
    // size slot at +0x10 of the array, capacity read from the array header
    return BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 8);
}

// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot, passing array size, capacity and a heap allocator functor over the )
// sub_14098c5d0: builds a BSTArrayHeapAllocator functor on the stack and calls sub_140ce0a20(a1+0x10, &functor, *(a1+8), 4).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void** vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned sub_14098c5d0(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFunctorLocal allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.arr = array;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized((unsigned*)((__int64)array + 0x10), &allocFunctor, array->capacity, 4);
    } catch (...) {
        throw;
    }
}

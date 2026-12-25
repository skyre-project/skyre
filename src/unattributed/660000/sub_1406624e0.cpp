// name: BSTArrayBase::GrowCapacity  // src: GUESS (confidence: medium) (builds heap-allocator functor over the array, passes size/capacity/elem=8 to ReserveSlot)
// sub_1406624e0: builds BSTArrayHeapAllocator functor on stack, forwards array (a1+0x10, cap a1+8, elem 8) to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct FunctorObj {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1406624e0(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    FunctorObj functor;  // src: GUESS (medium) allocator functor built on the stack
    try {
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = array;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&array->size, &functor,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}

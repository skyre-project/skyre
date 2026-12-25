// name: BSTArrayBase::GrowCapacity  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot with a stack allocator functor, array data at +0x10, capacity at +8,)
// Calls sub_140ce0a20 with a1+0x10 as the array, a stack BSTArrayHeapAllocator-style functor, capacity a1+8, and arg 4.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorVt {
    void* vt;  // src: GUESS (low) (vtable pointer taken from DAT_1417e16e8)
    void* arr;  // +8: the array the allocator grows // src: GUESS (medium) (functor+8 holds the array)
};
}

extern "C" unsigned sub_1401ec470(clib::BSTArray<void>* array /* src: GUESS (medium) (passed as the array whose +0x10 data and +8 capacity are used) */) {
    try {
        AllocFunctorVt f;  // src: GUESS (low) (stack allocator functor)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = array;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &f,
                                             array->capacity, 4);
    } catch (...) {
        throw;
    }
}

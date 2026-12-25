// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over the array, then calls BSTArrayBase::ReserveSlot with the array's own c)
// sub_1409a4c40: BSTArray-style init; builds stack BSTArrayAllocatorFunctor and calls sub_140ce0a20(&array->+0x10, &functor, array->+8, 0x10).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned sub_1409a4c40(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = array;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&array->size, &functor,
                                             array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}

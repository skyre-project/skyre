// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot with the array's own capacity and an allocator functor, element size)
// BSTArray-style thunk: calls sub_140ce0a20(a1+0x10, allocFunctor{vt,a1}, a1->cap, 8)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FunctorObj {
    void* vt;
    void* arr;
};
}

extern "C" unsigned sub_1406bd140(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        FunctorObj functor;  // src: GUESS (low)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}

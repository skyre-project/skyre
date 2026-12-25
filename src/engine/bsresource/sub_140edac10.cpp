// name: BSTArrayBase::Grow  // src: GUESS (confidence: medium) (builds allocator functor over the array, then calls ReserveSlot with array capacity and element size)
// sub_140edac10: builds a BSTArrayAllocatorFunctor on the stack and forwards a1+0x10 / a1+8 / 8 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" char DAT_1417e16e8[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140edac10(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFunctor f;  // src: GUESS (medium) (stack allocator functor passed to ReserveSlot)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = array;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}

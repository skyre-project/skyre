// name: BSTArray::Grow  // src: GUESS (confidence: medium) (builds allocator functor over the array, forwards capacity and element size 0x28 to ReserveSlot)
// Wrapper: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(a1+0x10, &alloc, *(a1+8), 0x28).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned sub_14036d860(clib::BSTArray<void>* arrayObj /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = arrayObj;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&arrayObj->size, &f, arrayObj->capacity, 0x28);
    } catch (...) {
        throw;
    }
}

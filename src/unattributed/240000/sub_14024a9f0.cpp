// name: BSTArray::Grow  // src: GUESS (confidence: medium) (builds allocator functor, passes arr+0x10 and capacity with element size 8 to ReserveSlot)
// BSTArray-style thunk: builds a heap-allocator functor on the stack and calls sub_140ce0a20(arr+0x10, &functor, arr->capacity, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;
};
}

extern "C" unsigned sub_14024a9f0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = arr;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}

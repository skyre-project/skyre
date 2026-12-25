// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a grow functor over the array and forwards capacity to BSTArrayBase::ReserveSlot)
// Wrapper: builds a BSTArrayHeapAllocator functor on the stack and forwards to sub_140ce0a20(a1+0x10, &functor, *(a1+8), 8).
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

extern "C" unsigned sub_14105c990(clib::BSTArray<void>* arr /* src: GUESS (high) */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium) stack functor passed to the grow routine
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.arr = arr;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&arr->size, &allocFunctor, arr->capacity, 8u);
    } catch (...) {
        throw;
    }
}

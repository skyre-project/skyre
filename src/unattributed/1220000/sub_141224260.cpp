// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds a stack allocator functor over the array, then forwards to ReserveSlot with capacity)
// sub_141224260: BSTArray reserve-style thunk; stack allocator functor + forwards to sub_140ce0a20.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* arr;
};
}

extern "C" unsigned sub_141224260(clib::BSTArray<void>* arr /* src: GUESS (high) */) {
    try {
        AllocFunctorLocal functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = arr;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 8u);
    } catch (...) {
        throw;
    }
}

// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds a stack allocator functor over the array, then forwards to the named ReserveSlot callee with )
// sub_1403cc080: builds a stack BSTArrayAllocatorFunctor and forwards to sub_140ce0a20(this+0x10, &alloc, this->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctorHome {
    void** vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" __int64 sub_1403cc080(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorHome f;  // src: GUESS (medium)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = array;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized((char*)array + 0x10,
                                             &f,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}

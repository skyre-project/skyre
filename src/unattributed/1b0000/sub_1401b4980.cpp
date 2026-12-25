// name: BSTArrayBase::Reallocate  // src: GUESS (confidence: low) (builds BSTArrayHeapAllocator functor, passes current capacity and element size 8 to ReserveSlot)
// sub_1401b4980: builds a BSTArrayHeapAllocator functor on stack and forwards to sub_140ce0a20(this+0x10, &functor, this->+8, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;
};
}

extern "C" unsigned long long sub_1401b4980(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctor functor;  // src: GUESS (medium)
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.arr = array;  // functor+8 = the array (retail: the first argument)
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}

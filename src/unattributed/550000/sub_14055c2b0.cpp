// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over the array, passes this+0x10 and capacity to ReserveSlot)
// sub_14055c2b0: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 on this+0x10 with capacity this+8 and arg 0x10.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_14055c2b0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        // functor vtable is DAT_1417e16e8; owner points back at the array
        AllocFunctorLocal allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &allocFunctor, arr->capacity, 0x10);
    } catch (...) {
        throw;
    }
}

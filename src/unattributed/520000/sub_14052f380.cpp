// name: BSTArrayBase::ReserveCapacity  // src: GUESS (confidence: medium) (builds a stack allocator functor, then forwards array capacity and element size 8 to ReserveSlot)
// sub_14052f380: builds BSTArrayAllocatorFunctor on stack and forwards to sub_140ce0a20(a1+0x10, &functor, a1->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    const void* vt;  // src: GUESS (medium) functor vtable pointer
    void* owner;  // src: GUESS (medium) array the functor allocates for
};
}

extern "C" unsigned sub_14052f380(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocFunctor;  // src: GUESS (medium) stack functor
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = array;
        // forward to the array's allocator fields at +0x10, element size 8
        return BSTArrayBase_AddUninitialized((char*)array + 0x10,
                                             &allocFunctor,
                                             array->capacity,
                                             8u);
    } catch (...) {
        throw;
    }
}

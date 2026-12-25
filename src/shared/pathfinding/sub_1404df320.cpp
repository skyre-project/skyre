// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds BSTArrayAllocatorFunctor on array, forwards capacity and element size 0x18 to ReserveSlot)
// Builds a stack BSTArrayAllocatorFunctor on a1 and forwards to sub_140ce0a20 (array grow/alloc helper).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void** vt;  // src: GUESS (medium) functor vtable pointer
    char* owner;  // src: GUESS (medium) array the functor belongs to
};
}

extern "C" unsigned sub_1404df320(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocFunctor;  // src: GUESS (medium) stack allocator functor
        allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor,
                                             array->capacity, 0x18);
    } catch (...) {
        throw;
    }
}

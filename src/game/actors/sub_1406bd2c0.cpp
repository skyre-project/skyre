// name: BSTArray_ReserveCapacity  // src: GUESS (confidence: medium) (builds allocator functor from array, forwards array size slot and capacity to ReserveSlot)
// sub_1406bd2c0: builds a stack BSTArray allocator functor and calls sub_140ce0a20(a1+0x10, &functor, a1->cap, 8).
#include "types/_nested.h"
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1406bd2c0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    BSTArrayAllocatorFunctorImage allocFunctor = {vtbl_1417e16e8, ((char*)array)};  // src: GUESS (medium)
    return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 8);
}

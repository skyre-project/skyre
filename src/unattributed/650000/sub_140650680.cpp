// name: BSTArrayBase::GrowForAppend  // src: GUESS (confidence: low) (thin wrapper passes array size, capacity and allocator pair to ReserveSlot with item size 8)
// sub_140650680: forwards a1+0x10 / a1+8 with a heap-allocator functor (cap=8) to sub_140ce0a20
#include "types/_nested.h"
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" char vtbl_1417e16e8[];

extern "C" unsigned sub_140650680(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    BSTArrayAllocatorFunctorImage fn = {vtbl_1417e16e8, ((char*)array)};  // src: GUESS (medium) allocator functor pair
    return BSTArrayBase_AddUninitialized(&array->size, &fn, array->capacity, 8);
}

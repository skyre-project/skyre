// name: PathingTaskData::InitArray  // src: GUESS (confidence: medium) (builds a stack allocator functor and forwards array capacity and alignment 8 to ReserveSlot)
// sub_1411f7a20: build a stack BSTArrayAllocatorFunctor and forward a1->+0x10 array init via sub_140ce0a20(size=a1+0x10, alloc, cap=a1->+8, 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" char vtbl_1417e16e8[];

extern "C" unsigned sub_1411f7a20(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    BSTArrayAllocatorFunctorImage allocFunctor = {vtbl_1417e16e8, ((char*)array)};  // src: GUESS (medium)
    return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 8);
}

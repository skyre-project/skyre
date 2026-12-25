// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (wraps ReserveSlot, passing the array's capacity and a 0x10 growth argument)
// sub_1402d41f0: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(a1+0x10, &functor, *(uint*)(a1+8), 0x10).
#include "types/_nested.h"
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" __int64 sub_1402d41f0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
        BSTArrayAllocatorFunctorImage allocPair = {vtbl_1417e16e8, (void*)array};  // src: GUESS (low)
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &allocPair,
                                             array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}

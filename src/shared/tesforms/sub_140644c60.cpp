// name: BSTArrayBase::ReserveCapacity  // src: GUESS (confidence: medium) (wraps ReserveSlot, passing the array's size field, allocator functor, current capacity, and element )
// sub_140644c60: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(a1+0x10, &functor, a1->cap, 8).
#include "types/_nested.h"
struct IAllocatorFunctor;
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vtbl;  // src: GUESS (low)
    void* arr;  // src: GUESS (low)
};
}

extern "C" unsigned sub_140644c60(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    AllocFunctor fn = {vtbl_1417e16e8, ((char*)array)};  // src: GUESS (low)
    return BSTArrayBase_AddUninitialized(&array->size, &fn, array->capacity, 8);
}

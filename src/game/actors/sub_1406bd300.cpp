// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor on the array, passes capacity and size slot to BSTArrayBase::ReserveSlot)
// sub_1406bd300: builds a BSTArrayAllocatorFunctor on stack (owner=a1) and calls sub_140ce0a20(a1+0x10, &f, a1->cap, 8).
#include "types/_nested.h"
struct IAllocatorFunctor;
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vtbl;
    char* arr;
};
}

extern "C" __int64 sub_1406bd300(clib::BSTArray<void>* elementArray /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    AllocFunctor fn = {vtbl_1417e16e8, ((char*)elementArray)};  // src: GUESS (low)
    return BSTArrayBase_AddUninitialized(&elementArray->size, &fn, elementArray->capacity, 8);
}

// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds heap allocator functor, forwards self's capacity and element size 8 to ReserveSlot)
// sub_1412505d0: builds BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> on stack and calls sub_140ce0a20(&a1->arr, &alloc, a1->cap, 8).
#include "types/_nested.h"
struct IAllocatorFunctor;

extern "C" char vtbl_1417e16e8[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vtbl;
    void* arr;
};
}

extern "C" unsigned sub_1412505d0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    AllocFunctor allocFunctor = {vtbl_1417e16e8, ((char*)self)};  // src: GUESS (medium)
    // sub_140ce0a20 is BSTArrayBase::ReserveSlot; the call stays as sub_ to keep the code identical
    return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 8u);
}

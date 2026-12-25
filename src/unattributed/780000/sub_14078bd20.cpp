// name: BSTArray_Reserve  // src: GUESS (confidence: medium) (thin wrapper forwarding array's size field, capacity, and allocator to BSTArrayBase::ReserveSlot)
// sub_14078bd20: calls sub_140ce0a20(this+0x10, &BSTArrayHeapAllocator functor, this->cap(+8), 0xC).
#include "types/_nested.h"
#include <windows.h>
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor

struct IAllocatorFunctor;

extern "C" char vtbl_1417e16e8[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" __int64 sub_14078bd20(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    BSTArrayAllocatorFunctorImage allocatorPair = {vtbl_1417e16e8, (void*)array};  // src: GUESS (medium)
    return BSTArrayBase_AddUninitialized((char*)array + 0x10,
                                         &allocatorPair,
                                         array->capacity,
                                         0xC);
}

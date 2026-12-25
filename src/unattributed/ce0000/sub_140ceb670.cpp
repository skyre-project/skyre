// name: BSTArray_Push  // src: GUESS (confidence: medium) (reserves one slot via grow helper, stores *val at data[idx], returns index or -1)
// sub_140ceb670 -- BSTArray<void*>::Push: reserve one slot through the grow helper
// (sub_140ce0a20, with a BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> on the stack; array
// data at +0, count at +8, capacity word block at +0x10) and store *val there. Returns the new
// index, or 0xFFFFFFFF when the reservation failed.
#include "types/_nested.h"
#include "skd_ints.h"
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" unsigned sub_140ceb670(clib::BSTArray<void>* arr /* src: GUESS (high) */, u64* val /* src: GUESS (high) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    BSTArrayAllocatorFunctorImage fn = {vtbl_1417e16e8, ((char*)arr)};  // src: GUESS (medium)
    unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &fn, arr->capacity, 8);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) ((unsigned long long*)arr->data)[idx] = *val;
    return idx;
}

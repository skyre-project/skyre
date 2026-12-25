// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (grows the array via ReserveSlot with a heap allocator functor, then stores the value at the returned)
// sub_1403983b0 -- BSTArray<T*, heap>::push-slot: grow via sub_140ce0a20 (functor {vtbl_1417e16e8, arr}), store *val at [idx].
#include "mem_tag_ref8_release_rwlock.h"
#include "skd_ints.h"

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
namespace {
struct AllocFunctor {
    void* vtbl;
    void* arr;
};
}
extern "C" void sub_1403983b0(long long* self, s64* val /* src: GUESS (medium) (value pointer copied into the new slot) */) {
    unsigned slotIndex;  // src: GUESS (medium) (index returned by grow call, 0xffffffff on failure)
    {
        // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
        AllocFunctor fn = {vtbl_1417e16e8, self};  // src: GUESS (low) (allocator functor passed to the grow call)
        slotIndex = BSTArrayBase_AddUninitialized(self + 2, &fn, self[1], 8);
    }
    if (slotIndex != 0xffffffffu) {
        s64* slot = (s64*)(*self + (unsigned long long)slotIndex * 8);  // src: GUESS (medium) (element address in heap buffer)
        *slot = *val;
    }
}

// name: BSTArray_Push  // src: GUESS (confidence: medium) (calls BSTArrayBase::ReserveSlot to grow, then stores the value at the returned slot index)
// sub_1402d3bc0 -- BSTArray<T*, heap>::push-slot: grow via sub_140ce0a20 (functor {vtbl_1417e16e8, arr}), store *val at [idx].
#include "mem_tag_ref8_release_rwlock.h"
#include "skd_ints.h"

namespace {
// Struct_1402d3bc0_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1402d3bc0_a0 {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
}

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
namespace {
struct AllocFunctor {
    void* vtbl;
    void* arr;
};
}
extern "C" void sub_1402d3bc0(long long* self, s64* val /* src: GUESS (medium) (value copied into the new slot) */) {
    unsigned idx;  // src: GUESS (medium) (slot index returned by grow call, 0xffffffff on failure)
    {
        // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
        AllocFunctor fn = {vtbl_1417e16e8, self};  // src: GUESS (medium) (allocator functor passed to grow call)
        idx = BSTArrayBase_AddUninitialized(self + 2, &fn, ((Struct_1402d3bc0_a0*)self)->capacity, 8);
    }
    if (idx != 0xffffffffu) {
        s64* dst = &((s64*)(*self))[(unsigned long long)idx];  // src: GUESS (medium) (element slot in array data)
        *dst = *val;
    }
}

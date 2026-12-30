// name: BSTArray_PushPointer  // src: GUESS (confidence: medium) (grows array via ReserveSlot with {vtbl, array} functor, then stores value at returned index)
// sub_1403f4690 -- BSTArray<T*, heap>::push-slot: grow via sub_140ce0a20 (functor {vtbl_1417e16e8, arr}), store *val at [idx].
#include "mem_tag_ref8_release_rwlock.h"
#include "skd_ints.h"

namespace {
// Struct_1403f4690_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1403f4690_a0 {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
}

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
// Struct_1403f4690_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1403f4690_fn {
    void* vtbl;                         // 00
    void* owner;                        // 08
};
extern "C" void sub_1403f4690(long long* self, s64* val /* src: GUESS (high) */) {
    unsigned idx;  // src: GUESS (high) -- slot index returned by the grow helper
    {
        // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
        Struct_1403f4690_fn fn = {vtbl_1417e16e8, self};  // src: GUESS (medium) -- grow functor {vtbl, array}
        idx = BSTArrayBase_AddUninitialized(self + 2, &fn, ((Struct_1403f4690_a0*)self)->capacity, 8);
    }
    if (idx != 0xffffffffu) {
        s64* d = &((s64*)(*self))[(unsigned long long)idx];  // src: GUESS (medium) -- element slot at [idx]
        *d = *val;
    }
}

// name: BSTArray::Push  // src: GUESS (confidence: medium) (grows the array via ReserveSlot, then stores the value at the returned index)
// sub_140408d40 -- BSTArray<T*, heap>::push-slot: grow via sub_140ce0a20 (functor {vtbl_1417e16e8, arr}), store *val at [idx].
#include "mem_tag_ref8_release_rwlock.h"
#include "skd_ints.h"

namespace {
// Struct_140408d40_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140408d40_a0 {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
}

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
// Struct_140408d40_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_140408d40_fn {
    void* vtbl;                         // 00
    void* owner;                        // 08
};
extern "C" void sub_140408d40(long long* self, s64* val /* src: GUESS (medium) (value copied into the new slot) */) {
    unsigned index;  // src: GUESS (medium) (result of the grow call, used as element index)
    {
        // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
        Struct_140408d40_fn functor = {vtbl_1417e16e8, self};  // src: GUESS (medium) (vtable + array pair passed to the grow call)
        index = BSTArrayBase_AddUninitialized(self + 2, &functor, ((Struct_140408d40_a0*)self)->capacity, 8);
    }
    if (index != 0xffffffffu) {
        s64* slot = &((s64*)(*self))[(unsigned long long)index];  // src: GUESS (medium) (element address in the backing buffer)
        *slot = *val;
    }
}

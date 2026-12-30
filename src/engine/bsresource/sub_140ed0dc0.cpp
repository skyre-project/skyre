// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot with a grow functor, then stores the value at the returned index)
// sub_140ed0dc0 -- BSTArray<T*, heap>::push-slot: grow via sub_140ce0a20 (functor {vtbl_1417e16e8, arr}), store *val at [idx].
#include "mem_tag_ref8_release_rwlock.h"
#include "skd_ints.h"

namespace {
// Struct_140ed0dc0_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140ed0dc0_a0 {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
}

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
// Struct_140ed0dc0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_140ed0dc0_fn {
    void* vtbl;                         // 00
    void* owner;                        // 08
};
extern "C" void sub_140ed0dc0(long long* self, s64* value /* src: GUESS (medium) */) {
    unsigned slotIndex;  // src: GUESS (medium)
    {
        // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
        Struct_140ed0dc0_fn fn = {vtbl_1417e16e8, self};  // src: GUESS (medium)
        slotIndex = BSTArrayBase_AddUninitialized(self + 2, &fn, ((Struct_140ed0dc0_a0*)self)->capacity, 8);
    }
    if (slotIndex != 0xffffffffu) {
        s64* slot = &((s64*)(*self))[(unsigned long long)slotIndex];  // src: GUESS (medium)
        *slot = *value;
    }
}

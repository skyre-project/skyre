// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, then stores the value at data[index])
// sub_14028e540 -- BSTArray<T*, heap>::push-slot: grow via sub_140ce0a20 (functor {vtbl_1417e16e8, arr}), store *val at [idx].
#include "mem_tag_ref8_release_rwlock.h"
#include "skd_ints.h"

namespace {
// Struct_14028e540_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14028e540_a0 {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
}

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
// Struct_14028e540_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_14028e540_fn {
    void* vtbl;                         // 00
    void* owner;                        // 08
};
extern "C" void sub_14028e540(long long* self, s64* value /* src: GUESS (medium) */) {
    unsigned slotIndex;  // src: GUESS (medium)
    {
        // Retail {vtbl, array} pair passed to the grow routine as its functor.
        Struct_14028e540_fn fn = {vtbl_1417e16e8, self};  // src: GUESS (medium)
        slotIndex = BSTArrayBase_AddUninitialized(self + 2, &fn, ((Struct_14028e540_a0*)self)->capacity, 8);
    }
    if (slotIndex != 0xffffffffu) {
        s64* elem = &((s64*)(*self))[(unsigned long long)slotIndex];  // src: GUESS (medium)
        *elem = *value;
    }
}

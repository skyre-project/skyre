// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot with grow functor, then stores *val at the returned in)
// sub_1402f99a0 -- BSTArray<T*, heap>::push-slot: grow via sub_140ce0a20 (functor {vtbl_1417e16e8, arr}), store *val at [idx].
#include "types/BSTEventSource.h"
#include "mem_tag_ref8_release_rwlock.h"
#include "skd_ints.h"

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
// Struct_1402f99a0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1402f99a0_fn {
    void* vtbl;                         // 00
    void* owner;                        // 08
};
extern "C" void sub_1402f99a0(BSTEventSource* self, s64* val /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: self -> BSTEventSource)
    unsigned slotIndex;  // src: GUESS (medium)
    {
        // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
        Struct_1402f99a0_fn grow = {vtbl_1417e16e8, self};  // src: GUESS (medium)
        slotIndex = BSTArrayBase_AddUninitialized(&self->sinks.size, &grow, self->sinks.capacity, 8);
    }
    if (slotIndex != 0xffffffffu) {
        s64* slot = &((s64*)self->sinks.data)[(unsigned long long)slotIndex];  // src: GUESS (medium)
        *slot = *val;
    }
}

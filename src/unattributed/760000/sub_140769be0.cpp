// name: BSTArray<T*>::push_back  // src: GUESS (confidence: medium) (allocator call with arr+0x10 functor, store at data[i])
// sub_140769be0 -- BSTArray<T*>::push_back(const T*& v): i = sub_140ce0a20(arr+0x10, &{BSTArrayAllocatorFunctor, arr},
// arr->size, 8); if the allocator hands back a slot, store *v at data[i].
#include "field_vcall_array_lock_bit_helpers.h"
#include "skd_ints.h"

extern "C" void sub_140769be0(long long* self, u64* value /* src: GUESS (medium) */) {
    ArrFunctor functor(self);  // src: GUESS (medium) (allocator functor holding arr)
    unsigned slot;  // src: GUESS (medium) (index returned by allocator, 0xFFFFFFFF on failure)
    GUARD(slot = BSTArrayBase_AddUninitialized(self + 2, &functor, (int)self[1], 8));
    if (slot != 0xFFFFFFFFu) *(unsigned long long*)(*self + (unsigned long long)slot * 8) = *value;
}

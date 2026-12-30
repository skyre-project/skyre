// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot at arr+0x10, then stores the value at data[slot])
// sub_140735af0 -- BSTArray<T*>::push_back(const T*& v): i = sub_140ce0a20(arr+0x10, &{BSTArrayAllocatorFunctor, arr},
// arr->size, 8); if the allocator hands back a slot, store *v at data[i].
#include "field_vcall_array_lock_bit_helpers.h"
#include "skd_ints.h"

namespace {
// Struct_140735af0_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140735af0_a0 {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
}

extern "C" void sub_140735af0(long long* self, u64* value /* src: GUESS (medium) */) {
    ArrFunctor allocator(self);  // src: GUESS (medium) functor passed to the allocator
    unsigned slot;  // src: GUESS (high) index returned by the allocator, 0xFFFFFFFF = none
    GUARD(slot = BSTArrayBase_AddUninitialized(self + 2, &allocator, (int)((Struct_140735af0_a0*)self)->capacity, 8));
    if (slot != 0xFFFFFFFFu) ((unsigned long long*)(*self))[(unsigned long long)slot] = *value;
}

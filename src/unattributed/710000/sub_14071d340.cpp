// name: BSTArray::Push  // src: GUESS (confidence: medium) (grows via BSTArrayBase::ReserveSlot, then stores the value at data[slot])
// sub_14071d340 -- BSTArray<T*>::push_back(const T*& v): i = sub_140ce0a20(arr+0x10, &{BSTArrayAllocatorFunctor, arr},
// arr->size, 8); if the allocator hands back a slot, store *v at data[i].
#include "field_vcall_array_lock_bit_helpers.h"
#include "skd_ints.h"

namespace {
// Struct_14071d340_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14071d340_a0 {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
}

extern "C" void sub_14071d340(long long* self, u64* value /* src: GUESS (medium) */) {
    ArrFunctor allocFunctor(self);  // src: GUESS (medium) allocator functor passed to the grow helper
    unsigned slot;  // src: GUESS (medium) index returned by the allocator, 0xFFFFFFFF = failure
    GUARD(slot = BSTArrayBase_AddUninitialized(self + 2, &allocFunctor, (int)((Struct_14071d340_a0*)self)->capacity, 8));
    if (slot != 0xFFFFFFFFu) ((unsigned long long*)(*self))[(unsigned long long)slot] = *value;
}

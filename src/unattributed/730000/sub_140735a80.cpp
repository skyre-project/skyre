// name: BSTArray_PushBackPtr  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores the 8-byte value at data[i])
// sub_140735a80 -- BSTArray<T*>::push_back(const T*& v): i = sub_140ce0a20(arr+0x10, &{BSTArrayAllocatorFunctor, arr},
// arr->size, 8); if the allocator hands back a slot, store *v at data[i].
#include "field_vcall_array_lock_bit_helpers.h"
#include "skd_ints.h"

extern "C" void sub_140735a80(long long* self, u64* v /* src: GUESS (medium) */) {
    ArrFunctor f(self);  // src: GUESS (medium)
    unsigned i;  // src: GUESS (medium)
    GUARD(i = BSTArrayBase_AddUninitialized(self + 2, &f, (int)self[1], 8));
    if (i != 0xFFFFFFFFu) *(unsigned long long*)(*self + (unsigned long long)i * 8) = *v;
}

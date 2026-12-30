// name: BSTArray<T*>::push_back  // src: GUESS (confidence: medium) (allocator grow call, then store at data[i])
// sub_140769860 -- BSTArray<T*>::push_back(const T*& v): i = sub_140ce0a20(arr+0x10, &{BSTArrayAllocatorFunctor, arr},
// arr->size, 8); if the allocator hands back a slot, store *v at data[i].
#include "field_vcall_array_lock_bit_helpers.h"
#include "skd_ints.h"

namespace {
// Struct_140769860_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140769860_a0 {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
}

extern "C" void sub_140769860(long long* self, u64* v /* src: GUESS (medium) */) {
    ArrFunctor f(self);  // src: GUESS (medium) (allocator functor wrapping the array)
    unsigned i;  // src: GUESS (medium) (slot index returned by the reserve call)
    GUARD(i = BSTArrayBase_AddUninitialized(self + 2, &f, (int)((Struct_140769860_a0*)self)->capacity, 8));
    if (i != 0xFFFFFFFFu) ((unsigned long long*)(*self))[(unsigned long long)i] = *v;
}

// name: BSTArray_PushBackPtr  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores *val at element index; 8-byte pointer elements)
// sub_1402f9a80 -- BSTArray<T*, heap>::push-slot: grow via sub_140ce0a20 (functor {vtbl_1417e16e8, arr}), store *val at [idx].
#include "mem_tag_ref8_release_rwlock.h"
#include "skd_ints.h"

namespace {
// Struct_1402f9a80_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1402f9a80_a0 {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
}

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
namespace {
struct AllocFunctor {
    void* vtbl;
    void* arr;
};
}
extern "C" void sub_1402f9a80(long long* self, s64* value /* src: GUESS (medium) */) {
    unsigned slotIdx;  // src: GUESS (medium)
    {
        // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
        AllocFunctor fn = {vtbl_1417e16e8, self};
        slotIdx = BSTArrayBase_AddUninitialized(self + 2, &fn, ((Struct_1402f9a80_a0*)self)->capacity, 8);
    }
    if (slotIdx != 0xffffffffu) {
        s64* slot = &((s64*)(*self))[(unsigned long long)slotIdx];  // src: GUESS (medium)
        *slot = *value;
    }
}

// name: BSTArray_ReserveWithAllocFunctor  // src: GUESS (confidence: low) (builds stack functor {vtbl, array}, forwards array+0x10, capacity to ReserveSlot)
// sub_140205fb0: BSTArray-heap-allocator functor local; forwards this+0x10, this->[+8], 8 to sub_140ce0a20.
#include "types/_nested.h"
struct IAllocatorFunctor;

extern "C" char vtbl_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vtbl;
    void* arr;
};
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140205fb0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    // Retail layout is a {vtbl, array} pair, not a C++ functor object.
    AllocFunctor fn = {vtbl_1417e16e8, ((void*)array)};  // src: GUESS (low)
    return BSTArrayBase_AddUninitialized((char*)array + 0x10,
                                         &fn,
                                         array->capacity, 8);
}

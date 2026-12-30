// name: BSTArray_AppendRefcounted  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, stores the pointer, then InterlockedIncrements its re)
// sub_140beb3b0 -- push a refcounted pointer (*src, dword count at +0) onto the pointer array (data,+8 cap,+0x10 size) via
// sub_140ce0a20 with a heap-allocator functor; store and addref.
#include <intrin.h>
#include "skd_ints.h"
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor

namespace {
// Struct_140beb3b0_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140beb3b0_a0 {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
extern "C" void sub_140beb3b0(long long* arr /* src: GUESS (medium) */, s64* src /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    BSTArrayAllocatorFunctorImage f = {vtbl_1417e16e8, arr};  // src: GUESS (medium) (allocator functor pair)
    unsigned k = BSTArrayBase_AddUninitialized(arr + 2, &f, ((Struct_140beb3b0_a0*)arr)->capacity, 8);  // src: GUESS (medium) (reserved slot index, ~0 on failure)
    if (k != 0xffffffff) {
        ((long long*)arr[0])[(unsigned long long)k] = *src;
        long* c = (long*)(*src);  // src: GUESS (medium) (refcounted object at the stored pointer)
        if (c != 0) _InterlockedIncrement(c);
    }
}

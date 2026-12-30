// name: BSTArray_PushRefPtr  // src: GUESS (confidence: medium) (grows array via ReserveSlot, stores item at data+index*8, then interlocked-increments item refcount )
// sub_1415123a0 -- push `item` onto a refcounted-pointer array (data,+8 cap,+0x10 size): grow via sub_140ce0a20 with a heap
// allocator functor, store, and addref (dword at +8).
#include "types/BSLight.h"
#include <intrin.h>
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor

namespace {
// Struct_1415123a0_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1415123a0_a0 {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
extern "C" void sub_1415123a0(long long* arr /* src: GUESS (medium) */, BSLight* item /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    BSTArrayAllocatorFunctorImage functor = {vtbl_1417e16e8, arr};  // src: GUESS (medium)
    unsigned slot = BSTArrayBase_AddUninitialized(arr + 2, &functor, ((Struct_1415123a0_a0*)arr)->capacity, 8);  // src: GUESS (medium)
    if (slot != 0xffffffff) {
        ((long long*)arr[0])[(unsigned long long)slot] = (long long)item;
        if (item != nullptr) _InterlockedIncrement((volatile long*)&item->_refCount);
    }
}

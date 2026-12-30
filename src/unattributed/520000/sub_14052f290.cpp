// name: BSTArray_PushBackAddRef  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores the pointer, and interlocked-increments its +8 refcount)
// sub_14052f290 -- BSTArray push-back of an intrusive-refcounted pointer (atomic addref at +8).
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14052f290_src: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14052f290_src {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
namespace {
struct Functor {
    void* vt;
    void* arr;
    Functor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    ~Functor() { vt = vtbl_1417e1408; }
};
}
extern "C" void sub_14052f290(clib::BSTArray<void>* arr /* src: GUESS (medium) */, s64* src /* src: GUESS (medium) */) {
    unsigned slotIndex;  // src: GUESS (medium) -- index returned by the reserve helper
    {
        Functor f((char*)arr);
        slotIndex = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    }
    if (slotIndex != 0xffffffff) {
        s64* slot = &((s64*)(*(char**)arr))[(unsigned long long)slotIndex];  // src: GUESS (medium) -- new element slot
        *slot = *src;
        long long refPtr = *src;  // src: GUESS (medium) -- pointer being stored
        if (refPtr) _InterlockedIncrement((long*)&((Struct_14052f290_src*)refPtr)->refCount[0]);  // addref before publishing
        *slot = refPtr;
    }
}

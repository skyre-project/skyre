#include "polymorphic_object.h"
#include "types/BSScript__IFunction.h"
#include <intrin.h>

namespace {
// Struct_141496410_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141496410_oldObj {
    char* _refCount;                        // 00  src: GUESS (low) (field of BSScript__IFunction)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141496410_oldObj) == 0x10, "Struct_141496410_oldObj layout");
}

namespace {
// Struct_141496410_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141496410_dst {
    void* function;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141496410_dst) == 0x8, "Struct_141496410_dst layout");
}

// sub_141496410  name: BSTSmartPointer assign  // src: GUESS (confidence: medium) (retain/release pattern on refcount at +8)

// Smart-pointer assign: *dst = *src with refcount retain/release (refcount at +8, slot 0 = dtor(1)).
extern "C" void** sub_141496410(Struct_141496410_dst* dst /* src: GUESS (high) */, Struct_141496410_dst* src /* src: GUESS (high) */) {
    void* newObj = src->function;  // src: GUESS (high) (value read from *src)
    Struct_141496410_oldObj* oldObj = (Struct_141496410_oldObj*)dst->function;  // src: GUESS (high) (value read from *dst before overwrite)
    if (newObj != oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&((BSScript__IFunction*)newObj)->_refCount);  // retain new object before publishing it
        dst->function = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1) == 1)  // last reference dropped
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    return (void**)dst;
}

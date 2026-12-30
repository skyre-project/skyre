// name: BSTSmartPointer_Release  // src: GUESS (confidence: medium) (atomically decrements refcount at +0x80, calls vfunc[0]obj,1 when it hits zero)
// sub_1404f8730: smart pointer destructor (refcount at +0x80, vfunc[0](obj, 1) on zero)
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1404f8730_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f8730_p {
    unsigned char _pad_0[0x80];
    int refCount;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f8730_p) == 0x84, "Struct_1404f8730_p layout");
}

namespace {
// Struct_1404f8730_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f8730_a1 {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f8730_a1) == 0x8, "Struct_1404f8730_a1 layout");
}

extern "C" void sub_1404f8730(Struct_1404f8730_a1* handle /* src: GUESS (low) */) {
    Struct_1404f8730_p* p = (Struct_1404f8730_p*)handle->refObject;
    if (p && _InterlockedExchangeAdd((volatile long*)&p->refCount, -1) == 1) {
        ((PolymorphicObject*)p)->DeletingDtor(1);
    }
}

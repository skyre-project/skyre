// name: ReleaseSmartPointer  // src: GUESS (confidence: medium) (decrements refcount at +0x10 by 0x1000 via CAS, calls virtual slot 0 when it reaches zero)
// sub_1401270b0: release smart pointer with CAS refcount at +0x10 (step 0x1000)
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1401270b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401270b0_p {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401270b0_p) == 0x14, "Struct_1401270b0_p layout");
}

namespace {
// Struct_1401270b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401270b0_a1 {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401270b0_a1) == 0x8, "Struct_1401270b0_a1 layout");
}

extern "C" void sub_1401270b0(Struct_1401270b0_a1* handle /* src: GUESS (low) */) {
    Struct_1401270b0_p* p = (Struct_1401270b0_p*)handle->refObject;
    if (p) {
        volatile long* rc = (volatile long*)&p->refCount;
        long cur = *rc;
        long prev;
        long next;
        do {
            prev = cur;
            next = cur - 0x1000;
            cur = _InterlockedCompareExchange(rc, next, cur);
        } while (cur != prev);

        if ((next & 0xFFFFF000) == 0) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
}

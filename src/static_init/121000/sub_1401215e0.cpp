// name: ReleaseRefCountedPtr  // src: GUESS (confidence: medium) (decrements refcount at +8 via xadd, calls vtbl[0]obj,1 on last ref, nulls the slot, returns it)
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1401215e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401215e0_p {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401215e0_p) == 0x10, "Struct_1401215e0_p layout");
}
// sub_1401215e0: release a refcounted smart pointer (xadd at +8, vtbl[0](obj,1) on last ref), null it, return the handle.
extern "C" void* sub_1401215e0(void** a1) {
    Struct_1401215e0_p* p = (Struct_1401215e0_p*)*a1;
    if (p && _InterlockedExchangeAdd((volatile long*)&p->refCount, -1) == 1 && p)
        ((PolymorphicObject*)p)->DeletingDtor(1);
    *a1 = 0;
    return a1;
}

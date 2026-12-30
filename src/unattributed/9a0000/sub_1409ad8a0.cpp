// name: IsRefMatchingManagerHandle  // src: GUESS (confidence: low) (acquires manager+0x210 ref, compares self+0x10 to it, then tests two fields via sub_1409b0ce0)
// sub_1409ad8a0: acquire singleton ref (+0x210), test two fields via sub_1409b0ce0, release ref; returns bool.
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409ad8a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ad8a0_self {
    unsigned char _pad_0[0x4];
    unsigned int firstId;                 // 04  src: GUESS (low)
    unsigned int secondId;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* heldRef;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ad8a0_self) == 0x18, "Struct_1409ad8a0_self layout");
}

extern "C" int BSStream_WriteUInt32(void* self, unsigned int v);  // 1409b0ce0
extern "C" char* DAT_1421a36e0;

namespace {
struct RefGuard {
    char* ref;  // src: GUESS (medium) refcounted object, +8 is the refcount
    RefGuard() : ref(0) {
        char* mgr = GameVM_pInstance;  // src: GUESS (medium) global manager object
        char* obj = *(char**)(mgr + 0x210);  // src: GUESS (medium) object held at +0x210
        if (obj) {
            ref = obj;
            _InterlockedIncrement((volatile long*)(obj + 8));
        }
    }
    ~RefGuard() {
        // Last reference drops: call vtable slot 0 (destroy) on the object.
        if (ref && _InterlockedExchangeAdd((volatile long*)(ref + 8), -1) == 1)
            ((PolymorphicObject*)ref)->DeletingDtor(1);
    }
};
}

extern "C" bool sub_1409ad8a0(Struct_1409ad8a0_self* self /* src: GUESS (high) */, char* other /* src: GUESS (low) */) {
    typedef unsigned (*Fn)(char*, unsigned);
    RefGuard guard;  // src: GUESS (low)
    // Both fields must pass the sub_1409b0ce0 check, and self's +0x10 must match the held ref.
    bool result = (char*)self->heldRef == guard.ref  // src: GUESS (medium) compare
                  && !((Fn)BSStream_WriteUInt32)(other, self->firstId) && !((Fn)BSStream_WriteUInt32)(other, self->secondId);
    return result;
}

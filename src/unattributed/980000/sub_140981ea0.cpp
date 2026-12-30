// name: ReleaseRefCountedMembers  // src: GUESS (confidence: low) (decrements refcounts at +0x20 of members at +0x18 and +0x10, deletes via vtable slot 0 at zero)
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140981ea0_hi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140981ea0_hi {
    char* unk00;  // 00
    unsigned char _pad_8[0x18];
    int refCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140981ea0_hi) == 0x28, "Struct_140981ea0_hi layout");
}

namespace {
// Struct_140981ea0_lo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140981ea0_lo {
    char* unk00;  // 00
    unsigned char _pad_8[0x18];
    int refCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140981ea0_lo) == 0x28, "Struct_140981ea0_lo layout");
}

namespace {
// Struct_140981ea0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140981ea0_self {
    unsigned char _pad_0[0x10];
    void* firstRef;                        // 10  src: GUESS (low)
    void* secondRef;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140981ea0_self) == 0x20, "Struct_140981ea0_self layout");
}

// Releases the refcounted objects at +0x18 and +0x10 (vtable slot 0 when count hits 1).
extern "C" void sub_140981ea0(Struct_140981ea0_self* obj /* src: GUESS (medium) */) {
    Struct_140981ea0_self* self = obj;  // src: GUESS (medium)
    Struct_140981ea0_hi* hi = (Struct_140981ea0_hi*)self->secondRef;  // src: GUESS (low) holder at +0x18
    if (hi) {
        if (_InterlockedExchangeAdd((volatile long*)&hi->refCount, -1) == 1)
            ((PolymorphicObject*)hi)->DeletingDtor(1);
    }
    Struct_140981ea0_lo* lo = (Struct_140981ea0_lo*)self->firstRef;  // src: GUESS (low) holder at +0x10
    if (lo) {
        if (_InterlockedExchangeAdd((volatile long*)&lo->refCount, -1) == 1)
            ((PolymorphicObject*)lo)->DeletingDtor(1);
    }
}

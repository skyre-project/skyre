// name: Menu::~Menu  // src: GUESS (confidence: low) (base cleanup call at +0x10, then two refcounted members released via InterlockedExchangeAdd, a destr)
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_14091c4f0_primary: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091c4f0_primary {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14091c4f0_primary) == 0x10, "Struct_14091c4f0_primary layout");
}

namespace {
// Struct_14091c4f0_secondary: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091c4f0_secondary {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14091c4f0_secondary) == 0x10, "Struct_14091c4f0_secondary layout");
}

namespace {
// Struct_14091c4f0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14091c4f0_base {
    void* primary;                        // 00  src: GUESS (low)
    void* secondary;                        // 08  src: GUESS (low)
    unsigned char refArray[0x1];           // 10 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_14091c4f0_base) == 0x18, "Struct_14091c4f0_base layout");
}

extern "C" void ReleaseRefCountedArray_1ba70(void* p);  // 14091ba70

extern "C" void sub_14091c4f0(Struct_14091c4f0_base* self) {
    Struct_14091c4f0_base* base = self;  // src: GUESS (medium) object base, fields at +0x0, +0x8, +0x10
    ReleaseRefCountedArray_1ba70(&base->refArray);
    Struct_14091c4f0_secondary* secondary = (Struct_14091c4f0_secondary*)base->secondary;  // src: GUESS (medium) refcounted member at +0x8
    long minusOne = -1;  // src: GUESS (high) decrement amount passed to InterlockedExchangeAdd
    if (secondary) {
        // Atomic decrement of the refcount; the last reference releases the object.
        long prevRefCount = _InterlockedExchangeAdd((volatile long*)&secondary->refCount, minusOne);  // src: GUESS (medium) refcount at +0x8
        if (prevRefCount == 1)
            ((PolymorphicObject*)secondary)->DeletingDtor(1);
    }
    Struct_14091c4f0_primary* primary = (Struct_14091c4f0_primary*)base->primary;  // src: GUESS (medium) refcounted member at +0x0
    if (primary) {
        long prevPrimaryRefCount = _InterlockedExchangeAdd((volatile long*)&primary->refCount, minusOne);  // src: GUESS (medium) refcount at +0x8
        if (prevPrimaryRefCount == 1)
            ((PolymorphicObject*)primary)->DeletingDtor(prevPrimaryRefCount);  // retail passes the old count, 1 here
    }
}

// name: ReleaseSharedRefFromOwner  // src: GUESS (confidence: low) (decrements refcount at owner+0x28 via interlocked add, calls vtbl[1] when count hits a 0x400 boundar)
// Release-if-last-ref helper: decrements refcount at p+0x28 (p = a1->0x10) and calls vtbl[1] when (new & 0x3FF)==0.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14071c450_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071c450_owner {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14071c450_owner) == 0x30, "Struct_14071c450_owner layout");
}

namespace {
// Struct_14071c450_refObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071c450_refObject {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14071c450_refObject) == 0xC, "Struct_14071c450_refObject layout");
}

namespace {
// Struct_14071c450_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071c450_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14071c450_self) == 0x18, "Struct_14071c450_self layout");
}

extern "C" long long sub_14071c450(Struct_14071c450_self* self /* src: GUESS (medium) */) {
    long long newCount;  // src: GUESS (medium)
    try {
        Struct_14071c450_owner* owner = (Struct_14071c450_owner*)self->unk10;  // src: GUESS (medium)
        if (owner) {
            // refObject sits at owner+0x20; its refcount lives at +8 (owner+0x28)
            volatile Struct_14071c450_refObject* refObject = (Struct_14071c450_refObject*)&owner->unk20;  // src: GUESS (low)
            newCount = (unsigned)(_InterlockedExchangeAdd((volatile long*)&refObject->unk08, -1) - 1);
            // Only call the release hook when the count crosses a 0x400 boundary
            if ((newCount & 0x3ff) == 0) {
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)refObject)->DeleteThis)((void*)refObject);
            }
        }
    } catch (...) {
        throw;
    }
    return newCount;  // src: GUESS (low)
}

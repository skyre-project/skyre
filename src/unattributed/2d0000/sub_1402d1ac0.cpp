// name: ReleaseSubObjectRef  // src: GUESS (confidence: low) (decrements refcount at owner+0x20+8 via lock xadd, calls vtable slot 1 when count hits a 0x400 bound)
#include "types/NiRefObject.h"
#include <intrin.h>
// Release of a ref-counted sub-object at +0x20 of *(self+8): lock xadd -1, vcall slot 1 when ((count-1) & 0x3FF)==0.
#include <windows.h>

namespace {
// Struct_1402d1ac0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d1ac0_owner {
    unsigned char _pad_0[0x20];
    unsigned char refBase[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d1ac0_owner) == 0x28, "Struct_1402d1ac0_owner layout");
}

namespace {
// Struct_1402d1ac0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d1ac0_subObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d1ac0_subObj) == 0x10, "Struct_1402d1ac0_subObj layout");
}

namespace {
// Struct_1402d1ac0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d1ac0_self {
    unsigned char _pad_0[0x8];
    void* heldRef;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d1ac0_self) == 0x10, "Struct_1402d1ac0_self layout");
}

extern "C" long long sub_1402d1ac0(Struct_1402d1ac0_self* self /* src: GUESS (medium) */) {
    long long remaining = 0;  // src: GUESS (medium)
    try {
        Struct_1402d1ac0_owner* owner = (Struct_1402d1ac0_owner*)self->heldRef;  // src: GUESS (medium)
        if (owner) {
            Struct_1402d1ac0_subObj* subObj = (Struct_1402d1ac0_subObj*)&owner->refBase;  // src: GUESS (medium)
            remaining = (unsigned int)(_InterlockedExchangeAdd((volatile long*)&subObj->refCount, -1) - 1);
            if ((remaining & 0x3FF) == 0)
                return ((long long (*)(char*))(*(const NiRefObject_vtbl**)subObj)->DeleteThis)((char*)subObj);
        }
    } catch (...) {
        throw;
    }
    return remaining;  // src: GUESS (low)
}

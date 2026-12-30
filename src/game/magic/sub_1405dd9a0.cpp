#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1405dd9a0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405dd9a0_owner {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405dd9a0_owner) == 0x28, "Struct_1405dd9a0_owner layout");
}

namespace {
// Struct_1405dd9a0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405dd9a0_refObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405dd9a0_refObj) == 0x10, "Struct_1405dd9a0_refObj layout");
}

namespace {
// Struct_1405dd9a0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405dd9a0_holder {
    void* owner;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1405dd9a0_holder) == 0x8, "Struct_1405dd9a0_holder layout");
}

// sub_1405dd9a0  name: RefCounted::ReleaseField20  // src: GUESS (confidence: medium) (atomic decrement at +0x28, vtbl[1] on 0x400 boundary)
// Refcounted release of *a1+0x20: atomic decrement, and on 0x400 boundary call vtbl[1].
extern "C" long long sub_1405dd9a0(Struct_1405dd9a0_holder* holder /* src: GUESS (medium) */) {
    Struct_1405dd9a0_owner* owner = (Struct_1405dd9a0_owner*)holder->owner;  // src: GUESS (medium)
    s64 remaining = 0;  // src: GUESS (low)
    if (owner) {
        Struct_1405dd9a0_refObj* refObj = (Struct_1405dd9a0_refObj*)&owner->handleRefObject;  // src: GUESS (medium)
        volatile long* refCount = (volatile long*)&refObj->refCount;  // src: GUESS (high)
        unsigned int newCount = (unsigned int)_InterlockedExchangeAdd(refCount, -1) - 1;  // src: GUESS (high)
        remaining = newCount;
        // Release the owned object only when the count hits a 0x400 boundary.
        if ((newCount & 0x3FF) == 0)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
    }
    return remaining;  // src: GUESS (low)
}

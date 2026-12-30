// name: ReleaseRefCountedHandle  // src: GUESS (confidence: low) (atomically decrements count at inner+0x28, calls vfunc[1] when low 10 bits hit zero)
// Refcount release through *a1 (object at +0x20, count at +8); when (count & 0x3FF)==0 calls vfunc[1].
#include "types/NiRefObject.h"
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140904630_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140904630_inner {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140904630_inner) == 0x28, "Struct_140904630_inner layout");
}

namespace {
// Struct_140904630_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140904630_refObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140904630_refObj) == 0xC, "Struct_140904630_refObj layout");
}

extern "C" __int64 sub_140904630(s64* ownerSlot /* src: GUESS (low) */) {
    ptrdiff_t remaining;  // src: GUESS (medium)
    try {
        Struct_140904630_inner* inner = (Struct_140904630_inner*)*ownerSlot;  // src: GUESS (medium)
        if (inner) {
            Struct_140904630_refObj* refObj = (Struct_140904630_refObj*)&inner->handleRefObject;  // src: GUESS (medium)
            volatile long* refCount = (volatile long*)&refObj->refCount;  // src: GUESS (medium)
            remaining = (unsigned)(_InterlockedExchangeAdd(refCount, -1) - 1);
            // Release hook runs only when the low 10 bits of the new count are zero.
            if ((remaining & 0x3ff) == 0)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
    } catch (...) {
        throw;
    }
    return remaining;  // src: GUESS (low)
}

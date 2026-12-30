// name: ReleaseRefCountedMember  // src: GUESS (confidence: low) (loads pointer at +0x20, InterlockedExchangeAdd-1 on its refcount, calls vtbl[1] when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140860a30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140860a30_self {
    unsigned char _pad_0[0x20];
    void* refObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140860a30_self) == 0x28, "Struct_140860a30_self layout");
}
// sub_140860a30: release refcounted member at +0x20 (xadd on +8; if last ref, vtbl[1](obj))
extern "C" long long sub_140860a30(Struct_140860a30_self* self /* src: GUESS (low) (object with refcounted member at +0x20) */) {
    long long releaseResult = 0;  // src: GUESS (medium) (xadd return value, becomes 0 or count)
    try {
        volatile long* refObj = (volatile long*)self->refObject;  // src: GUESS (medium) (refcounted member at +0x20)
        if (refObj) {
            releaseResult = (unsigned int)_InterlockedExchangeAdd(refObj + 2, -1);  // decrement refcount at +8
            if ((unsigned int)releaseResult == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);  // last ref: vtbl[1] destroys
        }
    } catch (...) {
        throw;
    }
    return releaseResult;  // src: GUESS (low)
}

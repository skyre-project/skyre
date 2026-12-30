// name: ReleaseRefCountedMember  // src: GUESS (confidence: low) (decrements refcount at self+8 via xadd, calls vtbl[1] when low 10 bits hit zero)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140227dc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140227dc0_self {
    unsigned char _pad_0[0x8];
    void* refObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140227dc0_self) == 0x10, "Struct_140227dc0_self layout");
}

// Refcount release on the object at self->+8: xadd -1, and if the new count's low 10 bits are zero, call vtbl[1].
extern "C" long long sub_140227dc0(Struct_140227dc0_self* self /* src: GUESS (medium) */) {
    volatile long* refObj = (volatile long*)self->refObject;  // src: GUESS (low)
    long long result;  // src: GUESS (low)
    if (refObj) {
        result = (unsigned int)(_InterlockedExchangeAdd(refObj + 2, -1) - 1);
        if ((result & 0x3FF) == 0)
            return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
    }
    return result;
}

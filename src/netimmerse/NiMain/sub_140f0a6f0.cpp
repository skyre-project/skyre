// name: sub_140f0a6f0 (intrusive refcount release)  // src: GUESS (confidence: medium) (atomic decrement at +8, vtable slot 1 on zero)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140f0a6f0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f0a6f0_slot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f0a6f0_slot) == 0x8, "Struct_140f0a6f0_slot layout");
}

extern "C" __int64 sub_140f0a6f0(Struct_140f0a6f0_slot* slot /* src: GUESS (medium) */) {
    volatile long* refObj;  // src: GUESS (medium)
    __int64 refCount;  // src: GUESS (medium)
    try {
        refObj = (volatile long*)slot->refObject;
        if (refObj) {
            // Atomically decrement the refcount stored at +8; call the vtable's slot 1 when it reaches zero.
            refCount = (unsigned int)_InterlockedExchangeAdd(refObj + 2, 0xFFFFFFFF);
            if ((int)refCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
        return refCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

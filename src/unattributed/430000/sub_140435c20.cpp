// name: sub_140435c20 release  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, vtable slot 1 on zero)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140435c20_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140435c20_smartPtr {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140435c20_smartPtr) == 0x8, "Struct_140435c20_smartPtr layout");
}

extern "C" long long sub_140435c20(Struct_140435c20_smartPtr* smartPtr /* src: GUESS (medium) */) {
    volatile __int32* refCounted = (volatile __int32*)smartPtr->refObject;  // src: GUESS (medium)
    long long prevCount = 0;  // src: GUESS (high)
    try {
        if (refCounted) {
            // Atomically drop the refcount stored at +8; act only when this release took it to zero.
            prevCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)(refCounted + 2), -1);
            if ((int)prevCount == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)refCounted)->DeleteThis)(refCounted);
        }
    } catch (...) {
        throw;
    }
    return prevCount;  // src: GUESS (low)
}

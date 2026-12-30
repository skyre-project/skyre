// name: ReleaseRefCountedObject  // src: GUESS (confidence: medium) (atomic decrement at +8 of object held in slot, vtable[1] call when count hits one)
// Release a refcounted object held through *a1: atomic decrement at +8, vtable[1] on last ref.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1414ed280_objSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ed280_objSlot {
    void* refCounted;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1414ed280_objSlot) == 0x8, "Struct_1414ed280_objSlot layout");
}

extern "C" long long sub_1414ed280(Struct_1414ed280_objSlot* objSlot /* src: GUESS (medium) */);

extern "C" long long sub_1414ed280(Struct_1414ed280_objSlot* objSlot /* src: GUESS (medium) */) {
    unsigned int prevCount = 0;  // src: GUESS (medium)
    try {
        volatile long* refObj = (volatile long*)objSlot->refCounted;  // src: GUESS (medium)
        if (refObj) {
            // Atomic decrement of the refcount at +8; the old value tells whether this was the last ref.
            prevCount = _InterlockedExchangeAdd(refObj + 2, 0xFFFFFFFF);
            if (prevCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
    } catch (...) {
        throw;
    }
    return prevCount;
}

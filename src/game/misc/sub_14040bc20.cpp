// name: ReleaseRefCountedSlot  // src: GUESS (confidence: medium) (atomically decrements refcount in slot's object; calls vtable[1] destroy on last release)
// Refcount release through a T** slot: if last ref (xadd==1), call vtable[1] (destroy).
#include <windows.h>
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
}

extern "C" __int64 sub_14040bc20(RefObj** slot /* src: GUESS (medium) */) {
    RefObj* obj = *slot;  // src: GUESS (medium) object held in the slot
    __int64 result = 0;
    try {
        if (obj) {
            // xadd returns the old count; 1 means this release drops the last reference
            result = (unsigned int)_InterlockedExchangeAdd(&obj->rc, -1);
            if ((int)result == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return result;
}

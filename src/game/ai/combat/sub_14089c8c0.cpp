// name: ReleaseRefCountedPtr  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, calls vtable[1] when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>
// Releases the refcounted object at *a1 (xadd -1 on +8); if last ref, calls vtable[1].
#include <windows.h>

extern "C" __int64 sub_14089c8c0(volatile long** refSlot /* src: GUESS (medium) */) {
    volatile long* refObj;  // src: GUESS (medium)
    long refCountResult;  // src: GUESS (medium)
    try {
        refObj = *refSlot;
        if (refObj) {
            refCountResult = _InterlockedExchangeAdd(refObj + 2, -1);
            if (refCountResult == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
    } catch (...) {
        throw;
    }
    return refCountResult;  // src: GUESS (low)
}

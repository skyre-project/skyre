// name: ReleaseSmartPointer  // src: GUESS (confidence: medium) (atomic decrement at +8 of slot's object, deletes via vtbl[1] at zero)
// sub_140226970: refcount release of *a1 (atomic dec at +8; on last ref call vtbl[1]).
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" __int64 sub_140226970(volatile long** slot /* src: GUESS (medium) */) {
    unsigned long refCount;  // src: GUESS (medium)
    try {
        volatile long* refObj = *slot;  // src: GUESS (medium)
        if (refObj) {
            // refcount lives at +8 (long index 2); last release destroys the object via vtbl[1]
            refCount = _InterlockedExchangeAdd(refObj + 2, -1);
            if (refCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
    } catch (...) {
        throw;
    }
    return refCount;
}

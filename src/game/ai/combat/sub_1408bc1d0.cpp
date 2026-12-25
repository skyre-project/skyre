// name: ReleaseRefCountedSlot  // src: GUESS (confidence: medium) (atomically decrements refcount at offset 8, calls vtbl[1] destructor when it reaches zero)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1408bc1d0: release a refcounted object through a T** slot (xadd -1; if last, vtbl[1]).
#include <windows.h>
extern "C" long long sub_1408bc1d0(volatile long** slot /* src: GUESS (high) */) {
    try {
        volatile long* obj = *slot;  // src: GUESS (medium)
        long long refCountBefore = 0;  // src: GUESS (medium)
        if (obj) {
            // refcount lives at byte offset 8 (long index 2)
            refCountBefore = (unsigned)_InterlockedExchangeAdd(obj + 2, -1);
            if ((int)refCountBefore == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return refCountBefore;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

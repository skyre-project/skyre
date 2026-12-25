// name: NiPointer_Release  // src: GUESS (confidence: medium) (atomically decrements count at +8 of object from slot, runs vtbl[1] destructor when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1408c18b0: lock-free refcount release of *a1 (xadd -1 at +8; if old==1, call vtbl[1]).
extern "C" __int64 sub_1408c18b0(volatile long** slot /* src: GUESS (medium) */) {
    try {
        volatile long* refObj = *slot;  // src: GUESS (medium)
        if (refObj) {
            // Atomically drop the count at +8; the thread that sees 1 runs the destructor path.
            unsigned long oldCount = _InterlockedExchangeAdd(refObj + 2, -1);  // src: GUESS (medium)
            if (oldCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
            return oldCount;
        }
    } catch (...) {
        throw;
    }
    return 0;
}

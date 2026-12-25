// name: ReleaseRefCountedSlot  // src: GUESS (confidence: medium) (clears a pointer slot, XADD-decrements refcount, vcall +8 destroys on last ref; called from ImageSpa)
// sub_141554ed0: double-release of a refcounted pointer held in *a1 (clear + XADD release, vcall +8 on last ref).
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" __int64 sub_141554ed0(volatile long** refSlot /* src: GUESS (medium) */) {
    volatile long* refObj = *refSlot;  // src: GUESS (medium)
    __int64 releaseResult = 0;  // src: GUESS (medium)
    if (refObj) {
        *refSlot = 0;  // clear the slot before releasing so it cannot be reused
        releaseResult = (unsigned int)_InterlockedExchangeAdd(refObj + 2, -1);
        if ((unsigned int)releaseResult == 1)
            releaseResult = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
    }
    volatile long* refObj2 = *refSlot;  // src: GUESS (medium)
    if (refObj2) {
        if (_InterlockedExchangeAdd(refObj2 + 2, -1) == 1)
            return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj2)->DeleteThis)(refObj2);
    }
    return releaseResult;  // src: GUESS (low)
}

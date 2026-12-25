// name: ReleaseSmartPointerRef  // src: GUESS (confidence: medium) (Atomically decrements refcount at +8 via xadd; calls vtbl+8 destroy when old value is 1)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1408bb4d0: refcount release through holder *a1 (xadd on +8; if old==1 call vtbl[+8]).
extern "C" long long sub_1408bb4d0(volatile long** holder /* src: GUESS (medium) */) {
    try {
        volatile long* refObj = *holder;  // src: GUESS (medium)
        long long refDelta = 0;  // src: GUESS (medium)
        if (refObj) {
            // Atomically decrement the refcount at +8; the object dies when the old value was 1.
            refDelta = (unsigned int)_InterlockedExchangeAdd(refObj + 2, -1);
            if ((int)refDelta == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
        return refDelta;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

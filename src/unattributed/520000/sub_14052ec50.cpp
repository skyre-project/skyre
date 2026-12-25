// name: RefHandle::Release  // src: GUESS (confidence: low) (lock-xadd refcount at +8, vtbl[1] on zero)
#include "types/NiRefObject.h"
#include <intrin.h>
// Refcount release: if *slot non-null, xadd -1 at +8; if old==1, call vtbl[1](obj).
#include <windows.h>
extern "C" long long sub_14052ec50(volatile long** slot /* src: GUESS (medium) */) {
    volatile long* obj = *slot;  // src: GUESS (medium)
    long long oldCount;  // src: GUESS (medium)
    try {
        if (obj) {
            oldCount = (unsigned int)_InterlockedExchangeAdd(obj + 2, -1);
            if ((int)oldCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return oldCount;  // src: GUESS (low)
}

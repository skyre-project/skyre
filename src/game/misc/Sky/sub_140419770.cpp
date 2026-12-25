// name: RefCountedPtr::Release  // src: GUESS (confidence: medium) (lock-xadd on obj+8, deleting dtor via vtbl[1])
#include "types/NiRefObject.h"
#include <intrin.h>
// Refcount release: if (*slot) and lock-xadd(rc,-1)==1, call obj->vtbl[1]() (deleting dtor).
extern "C" long long sub_140419770(volatile long** slot /* src: GUESS (medium) */) {
    try {
        volatile long* refObj = *slot;  // src: GUESS (medium)
        long long prevCount = 0;  // src: GUESS (medium)
        if (refObj) {
            prevCount = (unsigned int)_InterlockedExchangeAdd(refObj + 2, 0xFFFFFFFF);
            if ((int)prevCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
        return prevCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

#include "types/NiRefObject.h"
#include <intrin.h>
// name: ReleaseRefHandle  // src: GUESS (confidence: medium) (lock xadd refcount, call vtbl[1] when it hits zero)
// Release refcounted object held through *a1: lock xadd(rc,-1); if old==1 call vtbl[1].
extern "C" __int64 sub_1402023b0(volatile long** handle /* src: GUESS (medium) */) {
    try {
        volatile long* refObj = *handle;  // src: GUESS (medium)
        unsigned long long oldRefCount = 0;  // src: GUESS (medium)
        if (refObj) {
            oldRefCount = (unsigned)_InterlockedExchangeAdd(refObj + 2, -1);
            if ((long)oldRefCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
        return oldRefCount;
    } catch (...) {
        throw;
    }
}

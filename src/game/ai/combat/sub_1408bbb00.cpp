// name: ReleaseRefcountedHolder  // src: GUESS (confidence: medium) (decrements refcount at +8, frees via vtbl[1] on last ref)
#include <intrin.h>
#include "skd_ints.h"
#include "types/NiRefObject.h"
// Release the refcounted object referenced by *holder: decrement its count at +8; if this was the last ref, call vtbl[1](obj).
extern "C" __int64 sub_1408bbb00(volatile long** holder /* src: GUESS (high) */) {
    volatile long* refObj = *holder;  // src: GUESS (high) (pointer loaded from *holder)
    s64 prevRefCount = 0;  // src: GUESS (medium) (value of the count before decrement)
    try {
        if (refObj) {
            prevRefCount = (unsigned int)_InterlockedExchangeAdd(refObj + 2, 0xFFFFFFFF);
            if ((long)prevRefCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
    } catch (...) {
        throw;
    }
    return prevRefCount;  // src: GUESS (low)
}

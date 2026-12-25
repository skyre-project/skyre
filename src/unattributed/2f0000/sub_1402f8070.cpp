// name: ReleaseRefCountedTarget  // src: GUESS (confidence: medium) (atomically decrements refcount at +8, calls vtable[1] delete when it reaches zero)
// Release a refcounted smart-pointer target: atomic decrement at +8; if it hit zero, call vtable[1].
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

extern "C" __int64 sub_1402f8070(volatile long** smartPtr /* src: GUESS (medium) */) {
    try {
        volatile long* target = *smartPtr;  // src: GUESS (medium)
        __int64 prevRefCount;  // src: GUESS (medium) (value is the count before the decrement)
        if (target) {
            prevRefCount = (unsigned int)_InterlockedExchangeAdd(target + 2, 0xFFFFFFFF);
            if ((int)prevRefCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)target)->DeleteThis)(target);
        }
        return prevRefCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

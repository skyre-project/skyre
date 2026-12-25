// name: ReleaseRefPtr  // src: GUESS (confidence: medium) (atomic decrement at +8, release on zero)
#include "types/NiRefObject.h"
#include <intrin.h>
// Release a refcounted smart pointer: atomic decrement at +8; on zero, call vtable slot 1.
#include <windows.h>
extern "C" __int64 sub_1403eb660(volatile long** smartPtr /* src: GUESS (medium) */) {
    __int64 result = 0;
    try {
        volatile long* obj = *smartPtr;  // src: GUESS (medium)
        if (obj) {
            result = (unsigned int)_InterlockedExchangeAdd(obj + 2, -1);  // src: GUESS (medium) old refcount
            if ((int)result == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)((void*)obj);
        }
    } catch (...) {
        throw;
    }
    return result;
}

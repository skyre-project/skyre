// name: ReleaseSmartPointerRef  // src: GUESS (confidence: medium) (atomically decrements refcount at +8, calls vtable slot 1 when count hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>
// Refcounted release through a holder pointer: decrement rc at +8, tail-call vfunc[1] on last ref, else return old count.
extern "C" __int64 sub_1404b85d0(volatile signed __int32** holder /* src: GUESS (medium) */) {
    try {
        volatile signed __int32* refObj = *holder;  // src: GUESS (medium)
        __int64 oldCount = 0;  // src: GUESS (medium)
        if (refObj) {
            oldCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)(refObj + 2), 0xFFFFFFFF);
            if ((int)oldCount == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
        return oldCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

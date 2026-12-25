// name: ReleaseNiPointer  // src: GUESS (confidence: low) (decrements refcount at +8 of slot's object, calls vtable slot 1 at zero; generic smart-pointer relea)
// Release helper: *slot is a smart-pointer slot; atomic-decrement refcount at +8, call vslot[1] when it hits zero.
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>

extern "C" __int64 sub_14107a9e0(volatile signed __int32** slot /* src: GUESS (high) */) {
    try {
        volatile signed __int32* refObj = *slot;  // src: GUESS (medium)
        __int64 prevCount;  // src: GUESS (medium) -- value returned by the atomic add (count before decrement)
        if (refObj) {
            prevCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)(refObj + 2), 0xFFFFFFFF);
            if ((int)prevCount == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
        return prevCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

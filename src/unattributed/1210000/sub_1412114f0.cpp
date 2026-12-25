// name: ReleaseRefCountedPtr  // src: GUESS (confidence: medium) (interlocked decrement of count at +8, calls vtable slot 1 when it reaches zero)
#include <intrin.h>
#include <windows.h>
#include "types/NiRefObject.h"
// Releases a ref-counted pointer: when the count at +8 drops to zero, calls vtable slot 1 on the object.
extern "C" void sub_1412114f0(volatile long** slot /* src: GUESS (medium) */) {
    try {
        volatile long* refObj = *slot;  // src: GUESS (medium)
        if (refObj) {
            if (_InterlockedExchangeAdd(refObj + 2, -1) == 1)
                ((NiRefObject*)refObj)->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}

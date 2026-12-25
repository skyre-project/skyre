// name: NiPointer_Release  // src: GUESS (confidence: medium) (Takes a slot, atomically decrements refcount at object+8, calls vtable[1] on last release)
#include "types/NiRefObject.h"
#include <intrin.h>
// Refcount release: if *slot non-null, atomically decrement its count (+8); on last ref call vtable[1].
extern "C" long long sub_140f05860(volatile long** slot /* src: GUESS (medium) */) {
    volatile long* object;  // src: GUESS (medium)
    long long prevCount;  // src: GUESS (medium)
    try {
        object = *slot;
        if (object) {
            prevCount = (unsigned)_InterlockedExchangeAdd(object + 2, -1);
            if ((unsigned)prevCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)object)->DeleteThis)(object);
        }
        return prevCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

#include "types/NiRefObject.h"
#include <intrin.h>
// name: Release_refcounted_ptr  // src: GUESS (confidence: medium) (decrement at +8, vtable[1] on last ref)
// Release a refcounted pointer held at *slot: decrement rc at +8; on last ref call vtable[1].
#include <windows.h>
#include "skd_ints.h"

extern "C" long long sub_14153b090(volatile long** slot /* src: GUESS (medium) */) {
    try {
        volatile long* obj = *slot;  // src: GUESS (medium)
        s64 released = 0;  // src: GUESS (low)
        if (obj) {
            unsigned int refCount = _InterlockedExchangeAdd(obj + 2, -1);  // src: GUESS (high)
            released = refCount;
            if (refCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return released;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

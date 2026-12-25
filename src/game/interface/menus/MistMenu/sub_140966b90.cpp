// name: NiPointer_Release  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of the object held in the slot; calls vtable[1] delete when it )
// Release a refcounted object: decrement count at +8; if it reaches zero, call vtable[1](obj).
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" long long sub_140966b90(volatile long** objSlot /* src: GUESS (medium) */) {
    try {
        volatile long* obj = *objSlot;  // src: GUESS (medium)
        unsigned int remaining = 0;  // src: GUESS (medium)
        if (obj) {
            // refcount lives at +8 of the object; the atomic decrement returns the old value
            remaining = _InterlockedExchangeAdd(obj + 2, -1);
            // old count of 1 means this call dropped the last reference
            if (remaining == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return remaining;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

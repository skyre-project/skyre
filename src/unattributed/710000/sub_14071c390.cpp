// name: NiPointer_DecRef  // src: GUESS (confidence: low) (decrements refcount at obj+8 via interlocked add; on last ref calls vtbl[1] deleting dtor)
// Refcounted release: if *a1 non-null, atomic dec of refcount at +8; on last ref call vtbl[1] (deleting dtor).
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" long long sub_14071c390(volatile long** refSlot /* src: GUESS (medium) */) {
    volatile long* obj = *refSlot;  // src: GUESS (medium)
    long long result;  // src: GUESS (high)
    if (obj) {
        result = (unsigned int)_InterlockedExchangeAdd(obj + 2, -1);
        if ((int)result == 1) {
            // Last reference dropped: run the object's deleting destructor via vtbl[1].
            try {
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)((void*)obj);
            } catch (...) {
                throw;
            }
        }
    }
    return result;
}

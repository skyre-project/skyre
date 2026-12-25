// name: ReleaseRefCounted  // src: GUESS (confidence: low) (InterlockedExchangeAdd on refcount at +8, then vtbl slot 1 when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>

extern "C" __int64 sub_14021ec20(volatile long** handle /* src: GUESS (low) */) {
    __int64 refCount;  // src: GUESS (medium)
    try {
        volatile long* obj = *handle;  // src: GUESS (medium)
        if (obj) {
            // Atomic decrement of the refcount stored at +8; the last owner calls the destructor slot (vtbl slot 1).
            refCount = (unsigned int)_InterlockedExchangeAdd(obj + 2, -1);
            if ((unsigned int)refCount == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)((void*)obj);
        }
    } catch (...) {
        throw;
    }
    return refCount;  // src: GUESS (low)
}

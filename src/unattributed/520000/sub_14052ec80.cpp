// name: SmartPtrRelease  // src: GUESS (confidence: medium) (interlocked decrement at +0x10, vtbl slot 1 when count hits 0)
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" long long sub_14052ec80(volatile long** handle /* src: GUESS (medium) */) {
    long long refCount;  // src: GUESS (medium)
    try {
        volatile long* obj = *handle;  // src: GUESS (medium)
        if (obj) {
            // Drop one reference; the last owner calls the object's vtbl slot 1 to destroy it.
            refCount = (unsigned int)_InterlockedExchangeAdd(obj + 2, -1);
            if ((unsigned int)refCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return refCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

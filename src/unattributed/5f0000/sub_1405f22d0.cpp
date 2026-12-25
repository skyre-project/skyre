// name: SmartPtrRelease  // src: GUESS (confidence: low) (interlocked decrement at +0x28, vtable slot 1 called at zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

extern "C" __int64 sub_1405f22d0(s64* handle /* src: GUESS (medium) */) {
    try {
        __int64 owner = *handle;  // src: GUESS (medium)
        if (owner) {
            volatile long* refHolder = (volatile long*)(owner + 0x20);  // src: GUESS (medium)
            long old = _InterlockedExchangeAdd(refHolder + 2, -1);  // src: GUESS (high)
            unsigned remaining = old - 1;  // src: GUESS (high)
            if ((remaining & 0x3FF) == 0) {
                // Count hit a 1024-aligned boundary: call the holder's vtable slot 1 (release path).
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)refHolder)->DeleteThis)((void*)refHolder);
            }
            return remaining;
        }
        return 0;
    } catch (...) {
        throw;
    }
}

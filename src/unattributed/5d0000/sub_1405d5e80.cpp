// name: ReleaseRefCountedSlot  // src: GUESS (confidence: low) (decrements a refcount at obj+0x28 via interlocked add, then calls vtable slot 1 at a batch boundary)
// Release a refcounted sub-object held through *a1; calls vtable slot 1 when the count's low 10 bits hit zero.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" long long sub_1405d5e80(s64* slot /* src: GUESS (medium) */) {
    try {
        long long obj = *slot;  // src: GUESS (medium)
        if (obj) {
            volatile long* refCount = (volatile long*)(obj + 0x20);  // src: GUESS (medium)
            long long remaining = (unsigned)(_InterlockedExchangeAdd(refCount + 2, -1) - 1);  // src: GUESS (medium)
            // Low 10 bits zero: the count is at a batch boundary, so run the slot-1 release hook.
            if ((remaining & 0x3FF) == 0)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)refCount)->DeleteThis)((void*)refCount);
            return remaining;  // src: GUESS (low)
        }
        return 0;
    } catch (...) {
        throw;
    }
}

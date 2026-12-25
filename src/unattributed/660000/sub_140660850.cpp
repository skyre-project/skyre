// name: ReleaseSmartPointerRef  // src: GUESS (confidence: low) (decrements refcount at obj+0x28 via XADD, calls vtbl[1] on zero-ish count; looks like a smart-pointe)
#include "types/NiRefObject.h"
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"

// sub_140660850: release helper; if *a1 non-null, XADD-decrement refcount at obj+0x28 and call vtbl[1] when (count & 0x3FF)==0.
extern "C" __int64 sub_140660850(s64* holder /* src: GUESS (low) */) {
    try {
        __int64 obj = *holder;  // src: GUESS (medium)
        ptrdiff_t remaining;  // src: GUESS (medium)
        if (obj) {
            volatile long* objBase = (volatile long*)(obj + 0x20);  // src: GUESS (medium)
            // Atomic decrement; the low 10 bits being zero triggers the release callback.
            remaining = (unsigned int)(_InterlockedExchangeAdd(objBase + 2, -1) - 1);
            if ((remaining & 0x3FF) == 0)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)objBase)->DeleteThis)(objBase);
        }
        return remaining;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

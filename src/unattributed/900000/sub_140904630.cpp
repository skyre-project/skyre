// name: ReleaseRefCountedHandle  // src: GUESS (confidence: low) (atomically decrements count at inner+0x28, calls vfunc[1] when low 10 bits hit zero)
// Refcount release through *a1 (object at +0x20, count at +8); when (count & 0x3FF)==0 calls vfunc[1].
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "engine_views.h"
#include "types/BSHandleRefObject.h"
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" __int64 sub_140904630(s64* ownerSlot /* src: GUESS (low) */) throw(...) {
    ptrdiff_t remaining;  // src: GUESS (medium)
    TESObjectREFR* inner = (TESObjectREFR*)*ownerSlot;  // src: GUESS (medium)
    if (inner) {
        CountedObject* refObj = (CountedObject*)&static_cast<BSHandleRefObject&>(*inner);  // src: GUESS (medium)
        volatile long* refCount = (volatile long*)&refObj->refCount;  // src: GUESS (medium)
        remaining = (unsigned)(_InterlockedExchangeAdd(refCount, -1) - 1);
        // Release hook runs only when the low 10 bits of the new count are zero.
        if ((remaining & 0x3ff) == 0)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
    }
    return remaining;  // src: GUESS (low)
}

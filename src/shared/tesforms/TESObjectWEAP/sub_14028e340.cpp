// name: ReleaseSmartPointerSlot  // src: GUESS (confidence: low) (nulls *slot, interlocked-decrements refcount at obj+0x28, calls vfunc[1] on sub-object at +0x20 when)
#include <intrin.h>
#include "skd_ints.h"
#include "types/NiRefObject.h"

// Release helper: if *slot non-null, decrement refcount at obj+0x28 and, when low 10 bits hit zero, call vfunc[1].
extern "C" long long sub_14028e340(s64* slot /* src: GUESS (medium) */) {
    long long refCount = 0;  // src: GUESS (medium) (holds the value returned by _InterlockedDecrement)
    try {
        long long obj = *slot;  // src: GUESS (medium) (pointer loaded from *slot)
        if (obj) {
            volatile long* subObj = (volatile long*)(obj + 0x20);  // src: GUESS (medium) (embedded sub-object at +0x20)
            refCount = _InterlockedDecrement((volatile long*)(obj + 0x28));
            // Low 10 bits zero: release the sub-object via its vfunc[1].
            if ((refCount & 0x3FF) == 0)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)subObj)->DeleteThis)(subObj);
        }
    } catch (...) {
        throw;
    }
    return refCount;  // src: GUESS (low)
}

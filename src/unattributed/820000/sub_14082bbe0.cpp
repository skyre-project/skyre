// name: NiTArray_ReleaseRange  // src: GUESS (confidence: medium) (loops over a slice releasing non-null refcounted entries via InterlockedExchangeAdd at +8, destroyin)
#include "types/NiRefObject.h"
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" __int64 sub_14082bbe0(s64* refArray /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    __int64 ret;  // src: GUESS (medium)
    if (count) {
        ret = startIndex;
        // Walk the slice and release each non-null refcounted entry.
        volatile long** slot = (volatile long**)(*refArray + 8LL * startIndex);  // src: GUESS (medium)
        ptrdiff_t remaining = count;  // src: GUESS (high)
        do {
            volatile long* obj = *slot;  // src: GUESS (medium)
            if (obj) {
                // Refcount at +8; the last release calls the vtable's slot 1 (destroy).
                ret = (unsigned int)_InterlockedExchangeAdd(obj + 2, -1);
                if ((int)ret == 1)
                    ret = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
            }
            ++slot;
            --remaining;
        } while (remaining);
    }
    return ret;  // src: GUESS (low)
}

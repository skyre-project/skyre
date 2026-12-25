// name: ReleaseRefHandle  // src: GUESS (confidence: low) (decrements interlocked count at obj+0x28, calls vtbl[1] of obj+0x20 when it hits zero-mod-1024)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

// Refcount release: decrement rc at obj+0x28 and, when (rc & 0x3FF)==0, call vtbl[1] of obj+0x20.
extern "C" __int64 sub_1401d6510(s64* handlePtr /* src: GUESS (medium) */) {
    __int64 obj = *handlePtr;  // src: GUESS (medium)
    __int64 result;  // src: GUESS (medium)
    try {
        if (obj) {
            volatile long* refHolder = (volatile long*)(obj + 0x20);  // src: GUESS (medium)
            result = (unsigned int)_InterlockedDecrement(refHolder + 2);
            if ((result & 0x3FF) == 0)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refHolder)->DeleteThis)(refHolder);
        }
    } catch (...) {
        throw;
    }
    return result;
}

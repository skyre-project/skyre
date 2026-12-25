// name: NiPointer_Release  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8, calls vtbl[1] destructor when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_140eeba70: release a refcounted object held through a pointer slot (dec +8, call vtbl[1] at zero)
extern "C" __int64 sub_140eeba70(volatile long** slot /* src: GUESS (medium) */) {
    volatile long* obj = *slot;  // src: GUESS (medium)
    __int64 result = 0;  // src: GUESS (low)
    if (obj) {
        result = (unsigned int)_InterlockedExchangeAdd(obj + 2, -1);
        if ((unsigned int)result == 1)
            return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
    }
    return result;
}

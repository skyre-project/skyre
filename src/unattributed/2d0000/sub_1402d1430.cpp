// name: ReleaseRefCountedPtr  // src: GUESS (confidence: medium) (atomically decrements refcount at +8, calls vtbl[1] destructor when it hits zero)
#include <intrin.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"

// sub_1402d1430: refcount release (xadd -1 at +8; if last ref, call vtbl[1](obj))
extern "C" __int64 sub_1402d1430(NiRefObject** slot /* src: GUESS (medium) */) {
    s64 prevCount = 0;  // src: GUESS (medium) previous refcount returned by xadd
    try {
        NiRefObject* obj = *slot;  // src: GUESS (medium) object whose refcount is released
        if (obj) {
            prevCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
            if ((int)prevCount == 1)
                return ((s64(*)(NiRefObject*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);  // returns rax
        }
        return prevCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

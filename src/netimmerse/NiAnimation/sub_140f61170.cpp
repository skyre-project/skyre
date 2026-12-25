// name: NiPointer_Release  // src: GUESS (confidence: medium) (decrements refcount at +8 through a slot pointer, calls vtbl[1] on last reference)
// Release-if-last: decrement refcount at +8 of *slot's object; on last ref, call vtbl[1].
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>

struct RcObj {
    void** vt;
    volatile long rc;
};

extern "C" __int64 sub_140f61170(RcObj** slot /* src: GUESS (medium) */) {
    try {
        RcObj* obj = *slot;  // src: GUESS (medium)
        __int64 prevCount;  // src: GUESS (medium)
        if (obj) {
            prevCount = (unsigned int)_InterlockedExchangeAdd(&obj->rc, -1);
            if ((int)prevCount == 1)
                return ((long long (*)(RcObj*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return prevCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

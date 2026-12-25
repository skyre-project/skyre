// name: RefPtr_Release  // src: GUESS (confidence: medium) (decrements refcount, calls vtable slot 1 when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>
struct RefObj {
    void** vt;
    volatile long rc;
};

extern "C" long long sub_1405c6430(RefObj** slot /* src: GUESS (medium) */) {
    long long prevCount;  // src: GUESS (medium)
    try {
        RefObj* obj = *slot;  // src: GUESS (low)
        if (obj) {
            prevCount = (unsigned int)_InterlockedExchangeAdd(&obj->rc, -1);
            // Last reference dropped: call the object's vtable slot 1 (destroy).
            if ((int)prevCount == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return prevCount;  // src: GUESS (low)
}

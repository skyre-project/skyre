// name: RC_Release  // src: GUESS (confidence: medium) (interlocked decrement, virtual slot 1 called when count hits 0)
#include "types/NiRefObject.h"
#include <intrin.h>
struct RC {
    void** vt;
    volatile long rc;
};
extern "C" long long sub_1410690f0(RC** slot /* src: GUESS (medium) */) {
    try {
        RC* obj = *slot;  // src: GUESS (medium)
        if (obj) {
            long newCount = _InterlockedExchangeAdd(&obj->rc, -1);  // src: GUESS (high)
            // Last reference dropped: destroy through vtable slot 1.
            if (newCount == 1) return ((long long (*)(RC*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
            return newCount;  // src: GUESS (low)
        }
        return 0;
    } catch (...) { throw; }
}

// name: ReleaseNiPointer  // src: GUESS (confidence: medium) (Atomic decrement of object +8 refcount; at zero calls vtbl[1] destructor, i.e. smart-pointer release)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1408727e0: refcount release of *a1 (lock-xadd -1 at +8; if it was 1, call vtbl[1]).
extern "C" __int64 sub_1408727e0(volatile signed __int32** refHandle /* src: GUESS (low) */) {
    try {
        volatile signed __int32* obj = *refHandle;  // src: GUESS (medium)
        if (obj) {
            // refcount lives at +8 of the object; the decrement is atomic
            unsigned int prevCount = _InterlockedExchangeAdd((volatile long*)(obj + 2), 0xFFFFFFFF);  // src: GUESS (medium)
            if (prevCount == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
            return prevCount;
        }
        return 0;
    } catch (...) {
        throw;
    }
}

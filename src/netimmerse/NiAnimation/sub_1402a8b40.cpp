// name: ReleaseNiPointer  // src: GUESS (confidence: low) (derefs slot, atomically decrements refcount at +8, calls vtable[1] delete when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1402a8b40: refcounted smart-pointer release (dec at +8, vcall [1] on zero)
extern "C" long long sub_1402a8b40(volatile long** slot /* src: GUESS (medium) */) {
    volatile long* obj;  // src: GUESS (medium) pointee of the smart pointer
    long long prevCount;  // src: GUESS (high) value returned by the interlocked decrement
    try {
        obj = *slot;
        if (obj) {
            prevCount = (unsigned int)_InterlockedExchangeAdd(obj + 2, -1);
            if ((int)prevCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return prevCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

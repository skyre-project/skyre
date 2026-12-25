// name: BSTSmartPointerBase::Release  // src: GUESS (confidence: medium) (refcount at +8, vtbl[1] on zero)
#include "types/NiRefObject.h"
#include <intrin.h>
// Smart-pointer release: if the pointee is non-null, atomically decrement its refcount (+8); on zero call vtbl[1].
extern "C" __int64 sub_14052ec20(volatile signed __int32** smartPtr /* src: GUESS (medium) */) {
    volatile long* obj = (volatile long*)*smartPtr;  // src: GUESS (medium)
    unsigned int prevRefCount;  // src: GUESS (medium)
    try {
        if (obj) {
            prevRefCount = _InterlockedExchangeAdd(obj + 2, -1);
            if (prevRefCount == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)((void*)obj);
        }
    } catch (...) {
        throw;
    }
    return prevRefCount;
}

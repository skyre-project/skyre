// name: NiPointer::DecRefAndRelease  // src: GUESS (confidence: medium) (refcount at +8, vtbl slot 1 delete)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" __int64 sub_140f5d460(volatile long** refPtr /* src: GUESS (medium) */) {
    try {
        volatile long* obj = *refPtr;  // src: GUESS (medium)
        __int64 prevRefCount = 0;  // src: GUESS (high)
        if (obj) {
            prevRefCount = (unsigned int)_InterlockedExchangeAdd(obj + 2, -1);  // src: GUESS (high)
            if ((int)prevRefCount == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)((void*)obj);
        }
        return prevRefCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

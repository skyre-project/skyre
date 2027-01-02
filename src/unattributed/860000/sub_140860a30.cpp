// name: ReleaseRefCountedMember  // src: GUESS (confidence: low) (loads pointer at +0x20, InterlockedExchangeAdd-1 on its refcount, calls vtbl[1] when it hits zero)
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>

// sub_140860a30: release refcounted member at +0x20 (xadd on +8; if last ref, vtbl[1](obj))
extern "C" long long sub_140860a30(TESObjectREFR* self /* src: GUESS (low) (object with refcounted member at +0x20) */) throw(...) {
    long long releaseResult = 0;  // src: GUESS (medium) (xadd return value, becomes 0 or count)
    volatile long* refObj = (volatile long*)(*(void **)&static_cast<BSHandleRefObject&>(*self));  // src: GUESS (medium) (refcounted member at +0x20)
    if (refObj) {
        releaseResult = (unsigned int)_InterlockedExchangeAdd(refObj + 2, -1);  // decrement refcount at +8
        if ((unsigned int)releaseResult == 1)
            return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);  // last ref: vtbl[1] destroys
    }
    return releaseResult;  // src: GUESS (low)
}

// name: NiPointer_Release  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8, calls vtbl[1] destroy on last release)
// sub_140f9c070: release a refcounted pointer held in *a1; if last ref, call vtbl[1] (destroy).
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
struct RefGuard {
    volatile long* p;
    __forceinline ~RefGuard() {}
};
}

extern "C" __int64 sub_140f9c070(volatile long** slot /* src: GUESS (high) */) {
    RefGuard g;
    volatile long* obj = *slot;  // src: GUESS (medium)
    __int64 refCount;  // src: GUESS (medium)
    if (obj) {
        refCount = (unsigned int)_InterlockedExchangeAdd(obj + 2, 0xFFFFFFFF);
        if ((int)refCount == 1)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)((void*)obj);
    }
    return refCount;  // src: GUESS (low)
}

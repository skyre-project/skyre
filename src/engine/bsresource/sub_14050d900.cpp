// name: BSResource::ReleaseHeldRefObject  // src: GUESS (confidence: low) (decrements refcount at self+0x20 atomically, calls vtable slot 1 when it hits zero)
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>

extern "C" long long sub_14050d900(TESObjectREFR* self /* src: GUESS (medium) */) throw(...) {
    struct RefObj {
        void** vt;
        volatile long rc;
    };
    unsigned int result = 0;  // src: GUESS (medium) previous refcount, returned as the status value
    RefObj* refObj = (RefObj*)(*(void **)&static_cast<BSHandleRefObject&>(*self));  // src: GUESS (medium)
    if (refObj) {
        result = _InterlockedExchangeAdd(&refObj->rc, -1);
        if (result == 1)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);  // last ref: release via vtbl slot 1
    }
    return result;
}

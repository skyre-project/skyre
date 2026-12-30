// name: ReleaseNiRefObject  // src: GUESS (confidence: medium) (decrements refcount at +8 via xadd; on last ref calls vtable slot 1 DeleteThis-style, matching NiRef)
// sub_1404411b0: release a refcounted object pointer held at *a1 (xadd at +8; if last ref, vcall slot 1).
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1404411b0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404411b0_refObj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404411b0_refObj) == 0xC, "Struct_1404411b0_refObj layout");
}

extern "C" __int64 sub_1404411b0(volatile signed __int32** objRef /* src: GUESS (medium) */) {
    try {
        volatile Struct_1404411b0_refObj* refObj = (Struct_1404411b0_refObj*)*(volatile long**)objRef;  // src: GUESS (medium)
        __int64 prevRefCount = 0;  // src: GUESS (medium)
        if (refObj) {
            // Atomically decrement the refcount at +8; the old value is returned.
            prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refObj->refCount, 0xFFFFFFFF);
            // Old count was 1, so this was the last reference: destroy via vtable slot 1 (offset 8).
            if ((int)prevRefCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&refObj->unk00)->DeleteThis)(&refObj->unk00);
        }
        return prevRefCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

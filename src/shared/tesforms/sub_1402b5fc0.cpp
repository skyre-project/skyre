// name: NiPointerRelease  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of the held object; on zero calls vtable slot 1 delete; called )
// sub_1402b5fc0: release a refcounted smart pointer at *a1 (xadd -1 on +8; on zero, vcall slot 1).
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1402b5fc0_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b5fc0_smartPtr {
    void* refTarget;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b5fc0_smartPtr) == 0x8, "Struct_1402b5fc0_smartPtr layout");
}

extern "C" long long sub_1402b5fc0(Struct_1402b5fc0_smartPtr* smartPtr /* src: GUESS (medium) */) {
    long long result;  // src: GUESS (medium)
    try {
        volatile long* refObj = (volatile long*)smartPtr->refTarget;  // src: GUESS (medium)
        if (refObj) {
            // refcount lives at +8; the object releases itself via vtable slot 1 when it hits zero
            result = (unsigned int)_InterlockedExchangeAdd(refObj + 2, -1);
            if ((int)result == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)((void*)refObj);
        }
    } catch (...) {
        throw;
    }
    return result;
}

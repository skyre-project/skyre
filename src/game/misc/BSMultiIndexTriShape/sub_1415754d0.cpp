// name: NiPointerRelease  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8, calls vtable slot 1 when it hits zero; a smart-pointer rele)
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_1415754d0_refPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415754d0_refPtr {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415754d0_refPtr) == 0x8, "Struct_1415754d0_refPtr layout");
}
extern "C" long long sub_1415754d0(Struct_1415754d0_refPtr* refPtr /* src: GUESS (medium) */) {
    struct RefObj {
        long long (**vt)(void*);
        volatile long rc;
    };
    long long prevCount = 0;  // src: GUESS (medium)
    try {
        RefObj* obj = (RefObj*)refPtr->refObject;  // src: GUESS (medium)
        if (obj) {
            // Drop one reference; when the count was 1 the object is released via vtbl slot 1.
            prevCount = (unsigned)_InterlockedExchangeAdd(&obj->rc, -1);
            if ((int)prevCount == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return prevCount;  // src: GUESS (low)
}

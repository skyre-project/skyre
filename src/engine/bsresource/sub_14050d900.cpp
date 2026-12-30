// name: BSResource::ReleaseHeldRefObject  // src: GUESS (confidence: low) (decrements refcount at self+0x20 atomically, calls vtable slot 1 when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_14050d900_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050d900_self {
    unsigned char _pad_0[0x20];
    void* refObject;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14050d900_self) == 0x28, "Struct_14050d900_self layout");
}
extern "C" long long sub_14050d900(Struct_14050d900_self* self /* src: GUESS (medium) */) {
    struct RefObj {
        void** vt;
        volatile long rc;
    };
    unsigned int result = 0;  // src: GUESS (medium) previous refcount, returned as the status value
    try {
        RefObj* refObj = (RefObj*)self->refObject;  // src: GUESS (medium)
        if (refObj) {
            result = _InterlockedExchangeAdd(&refObj->rc, -1);
            if (result == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);  // last ref: release via vtbl slot 1
        }
    } catch (...) {
        throw;
    }
    return result;
}

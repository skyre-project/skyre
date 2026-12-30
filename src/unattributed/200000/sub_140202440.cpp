// name: ReleaseHeldRefCountedObject  // src: GUESS (confidence: low) (decrements refcount at +8 of object at self+0x28, calls virtual destructor slot when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140202440_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140202440_self {
    unsigned char _pad_0[0x28];
    void* refObject;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140202440_self) == 0x30, "Struct_140202440_self layout");
}
extern "C" long long sub_140202440(Struct_140202440_self* self /* src: GUESS (medium) */) {
    long long newRefCount = 0;  // src: GUESS (medium)
    try {
        volatile long* heldObj = (volatile long*)self->refObject;  // src: GUESS (low)
        if (heldObj) {
            // Atomically decrement the refcount stored at +8 of the held object.
            newRefCount = (unsigned int)_InterlockedExchangeAdd(heldObj + 2, 0xFFFFFFFF);
            if ((unsigned int)newRefCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)heldObj)->DeleteThis)(heldObj);
        }
    } catch (...) {
        throw;
    }
    return newRefCount;  // src: GUESS (low)
}

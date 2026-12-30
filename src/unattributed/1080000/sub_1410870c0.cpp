// name: SmartPtr::Release  // src: GUESS (confidence: medium) (atomic refcount decrement at +8, vtable[1] destroy)
// Smart-pointer release: atomic decrement of refcount at +8; on last ref call vtable[1] (destroy).
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1410870c0_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410870c0_smartPtr {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410870c0_smartPtr) == 0x8, "Struct_1410870c0_smartPtr layout");
}

extern "C" void sub_1410870c0(Struct_1410870c0_smartPtr* smartPtr /* src: GUESS (high) */) {
    try {
        NiRefObject* obj = (NiRefObject*)smartPtr->refObject;  // src: GUESS (medium)
        if (obj) {
            // Old value returned by the atomic add; 1 means this release dropped the last reference.
            long prevRefCount = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);  // src: GUESS (medium)
            if (prevRefCount == 1)
                obj->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}

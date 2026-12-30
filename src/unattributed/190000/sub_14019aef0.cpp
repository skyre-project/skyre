// name: NiPointer_Release  // src: GUESS (confidence: medium) (atomically decrements refcount at +0x8 of pointee, calls vtable slot 1 at zero)
// sub_14019aef0: smart-pointer release. If *a1 is non-null, atomically decrement its refcount (+0x8);
// when the previous count was 1 call the object's vtable slot 1 (deleting/destroy).
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_14019aef0_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019aef0_smartPtr {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019aef0_smartPtr) == 0x8, "Struct_14019aef0_smartPtr layout");
}

extern "C" void sub_14019aef0(Struct_14019aef0_smartPtr* smartPtr /* src: GUESS (medium) */) {
    try {
        NiRefObject* obj = (NiRefObject*)smartPtr->refObject;  // src: GUESS (medium) pointee is the refcounted object
        if (obj) {
            // Refcount lives at +0x8; the thread that drops it to zero destroys the object.
            if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                obj->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}

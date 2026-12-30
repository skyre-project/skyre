// name: BSTSmartPointer_Release  // src: GUESS (confidence: low) (decrements refcount at +8, destroys object via vtable slot 1 on zero; generic smart-pointer release)
// Release a refcounted pointer (decrement at +8; on zero call vtable[1]).
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140ffe200_objRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ffe200_objRef {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ffe200_objRef) == 0x8, "Struct_140ffe200_objRef layout");
}

extern "C" long long sub_140ffe200(Struct_140ffe200_objRef* objRef /* src: GUESS (medium) */) {
    long long prevCount;  // src: GUESS (high)
    NiRefObject* obj = (NiRefObject*)objRef->refObject;  // src: GUESS (medium)
    try {
        if (obj) {
            // Atomically decrement the refcount at +8; the old value decides whether to destroy.
            prevCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
            if ((int)prevCount == 1)
                obj->DeleteThis();
        }
    } catch (...) {
        throw;
    }
    return prevCount;  // src: GUESS (low)
}

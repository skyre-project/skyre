// name: ReleaseSmartPointer  // src: GUESS (confidence: medium) (interlocked decrement of refcount at +8; calls vtable[1] destroy when count hits zero)
// Release a refcounted smart pointer: if last ref, call vtable[1] (destroy).
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140816c50_refPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140816c50_refPtr {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140816c50_refPtr) == 0x8, "Struct_140816c50_refPtr layout");
}

extern "C" void sub_140816c50(Struct_140816c50_refPtr* refPtr /* src: GUESS (high) */) {
    try {
        NiRefObject* obj = (NiRefObject*)refPtr->refObject;  // src: GUESS (medium)
        if (obj) {
            // refcount lives at +8; the last release calls the destroy slot (vtable[1])
            if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                obj->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}

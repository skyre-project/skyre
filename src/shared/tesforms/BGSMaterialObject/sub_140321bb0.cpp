// name: ReleaseRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 via atomic add; last release calls vtable slot 1 to destroy)
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140321bb0_objHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140321bb0_objHandle {
    void* pointee;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140321bb0_objHandle) == 0x8, "Struct_140321bb0_objHandle layout");
}

extern "C" long sub_140321bb0(Struct_140321bb0_objHandle* objHandle /* src: GUESS (medium) */) {
    long refCount = 0;  // src: GUESS (medium)
    try {
        NiRefObject* obj = (NiRefObject*)objHandle->pointee;  // src: GUESS (medium)
        if (obj) {
            // Refcount lives at +8; the last release calls vtable slot 1 to destroy the object.
            refCount = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
            if (refCount == 1)
                obj->DeleteThis();
        }
    } catch (...) {
        throw;
    }
    return refCount;  // src: GUESS (low)
}

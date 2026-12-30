// name: NiPointer_Release  // src: GUESS (confidence: medium) (takes a slot pointer, atomically decrements refcount at +8, calls vtbl[1] on last ref)
// Refcounted smart-pointer release: atomic decrement at +8; on zero tail-calls vtbl[1] and returns its result.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140220e30_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140220e30_obj {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiRefObject)
};
static_assert(sizeof(Struct_140220e30_obj) == 0x10, "Struct_140220e30_obj layout");
}

namespace {
// Struct_140220e30_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140220e30_slot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140220e30_slot) == 0x8, "Struct_140220e30_slot layout");
}

extern "C" long long sub_140220e30(Struct_140220e30_slot* slot /* src: GUESS (medium) */) {
    try {
        Struct_140220e30_obj* obj = (Struct_140220e30_obj*)slot->refObject;  // src: GUESS (medium)
        if (obj) {
            // Interlocked decrement of the refcount at +8; the old value tells whether this was the last reference.
            unsigned prevRefCount = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);  // src: GUESS (high)
            if (prevRefCount == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
            return prevRefCount;  // src: GUESS (low)
        }
        // Null slot path: the result is never assigned in the original code.
        unsigned undefinedResult;  // src: GUESS (low)
        return undefinedResult;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

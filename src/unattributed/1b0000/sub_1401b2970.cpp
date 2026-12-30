// name: NiPointer_Release  // src: GUESS (confidence: low) (interlocked decrement of refcount at obj+8, then virtual destructor via vtbl[1] on last reference, t)
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1401b2970_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b2970_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b2970_obj) == 0x10, "Struct_1401b2970_obj layout");
}

namespace {
// Struct_1401b2970_objSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b2970_objSlot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b2970_objSlot) == 0x8, "Struct_1401b2970_objSlot layout");
}

// Release a refcounted object held through *objSlot: atomic decrement at +8, destroy via vtbl[1] on last ref.
extern "C" __int64 sub_1401b2970(Struct_1401b2970_objSlot* objSlot /* src: GUESS (medium) */) {
    Struct_1401b2970_obj* obj = (Struct_1401b2970_obj*)objSlot->refObject;  // src: GUESS (medium)
    __int64 prevRefCount = 0;  // src: GUESS (medium)
    try {
        if (obj) {
            prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
            if ((int)prevRefCount == 1)
                return ((long long (*)(char*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)((char*)obj);
        }
    } catch (...) {
        throw;
    }
    return prevRefCount;  // src: GUESS (low)
}

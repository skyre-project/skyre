// name: NiPointer_Release  // src: GUESS (confidence: medium) (Atomically decrements refcount at +8 and calls vtable slot 1 when it reaches zero, via a holder poin)
// Refcount release: if (*a1) and InterlockedExchangeAdd(&obj->rc,-1)==1, call obj->vt[1](obj).
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1405e1c20_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e1c20_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e1c20_obj) == 0x10, "Struct_1405e1c20_obj layout");
}

namespace {
// Struct_1405e1c20_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e1c20_holder {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e1c20_holder) == 0x8, "Struct_1405e1c20_holder layout");
}

extern "C" long long sub_1405e1c20(Struct_1405e1c20_holder* holder /* src: GUESS (medium) */) {
    Struct_1405e1c20_obj* obj;  // src: GUESS (medium)
    unsigned int refCount;  // src: GUESS (medium)
    try {
        obj = (Struct_1405e1c20_obj*)holder->refObject;
        if (obj) {
            // Atomic decrement of the count at +8; only the last release calls the vtable dtor slot.
            refCount = _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
            if (refCount == 1)
                return ((long long (*)(char*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)((char*)obj);
        }
    } catch (...) {
        throw;
    }
    return refCount;  // src: GUESS (low)
}

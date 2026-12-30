// name: SmartPointerRelease  // src: GUESS (confidence: medium) (decrements refcount at +8 atomically, calls vtbl[1] on last ref; used from a destructor)
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_141054e00_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141054e00_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141054e00_obj) == 0x10, "Struct_141054e00_obj layout");
}

namespace {
// Struct_141054e00_objSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141054e00_objSlot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141054e00_objSlot) == 0x8, "Struct_141054e00_objSlot layout");
}

// Refcount release: if *a1 non-null, atomically decrement rc at +8; on last ref call vtbl[1].
extern "C" __int64 sub_141054e00(Struct_141054e00_objSlot* objSlot /* src: GUESS (medium) */) {
    try {
        Struct_141054e00_obj* obj = (Struct_141054e00_obj*)objSlot->refObject;  // src: GUESS (medium)
        __int64 prevCount;  // src: GUESS (medium)
        if (obj) {
            // Refcount lives at +8; the decrement returns the previous value.
            prevCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
            if ((int)prevCount == 1)
                return ((__int64(__fastcall*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);  // class: GUESS (confidence: high) (read, not recorded)
        }
        return prevCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

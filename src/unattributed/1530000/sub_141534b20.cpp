// name: ReleaseRefCountedPtr  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8, calls vtbl[1] destructor when it hits one)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_141534b20_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141534b20_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141534b20_obj) == 0x10, "Struct_141534b20_obj layout");
}

namespace {
// Struct_141534b20_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141534b20_slot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141534b20_slot) == 0x8, "Struct_141534b20_slot layout");
}

// Release a refcounted pointer held in *slot: atomic decrement at +8; on last ref call vtbl[1] (destroy).
extern "C" long long sub_141534b20(Struct_141534b20_slot* slot /* src: GUESS (medium) */) {
    try {
        Struct_141534b20_obj* obj = (Struct_141534b20_obj*)slot->refObject;  // src: GUESS (medium)
        long long remaining;  // src: GUESS (medium)
        if (obj) {
            // Refcount lives at +8; the decremented value decides whether to destroy.
            remaining = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
            if ((int)remaining == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return remaining;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

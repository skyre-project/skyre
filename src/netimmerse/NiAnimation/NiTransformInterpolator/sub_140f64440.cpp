// name: ReleaseNiRefObject  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 through a slot pointer, calls vtbl[1] DeleteThis on last releas)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140f64440_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f64440_obj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f64440_obj) == 0x10, "Struct_140f64440_obj layout");
}

namespace {
// Struct_140f64440_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f64440_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140f64440_slot) == 0x8, "Struct_140f64440_slot layout");
}

// sub_140f64440: release a refcounted object held through *slot (dec +8; if last, call vtbl[1]).
extern "C" long long sub_140f64440(Struct_140f64440_slot* slot /* src: GUESS (medium) */) {
    Struct_140f64440_obj* obj = (Struct_140f64440_obj*)slot->unk00;  // src: GUESS (medium)
    long long prevRefCount = 0;  // src: GUESS (high) (holds the value returned by the decrement)
    if (obj) {
        // refcount lives at +8; the thread-safe decrement returns the previous value
        prevRefCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&obj->unk08, -1);
        // last reference dropped: vtbl[1] is DeleteThis
        if ((int)prevRefCount == 1)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
    }
    return prevRefCount;  // src: GUESS (low)
}

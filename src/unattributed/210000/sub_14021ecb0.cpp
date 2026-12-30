// name: ReleaseRefCountedPointer  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8, calls vtable slot 1 when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_14021ecb0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021ecb0_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021ecb0_obj) == 0xC, "Struct_14021ecb0_obj layout");
}

namespace {
// Struct_14021ecb0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021ecb0_slot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021ecb0_slot) == 0x8, "Struct_14021ecb0_slot layout");
}

// sub_14021ecb0: release a refcounted object held through a pointer slot (dec +8, vcall slot 1 at zero).
extern "C" long long sub_14021ecb0(Struct_14021ecb0_slot* slot /* src: GUESS (medium) */) {
    long long prevRefCount = 0;  // src: GUESS (medium)
    try {
        Struct_14021ecb0_obj* obj = (Struct_14021ecb0_obj*)slot->refObject;  // src: GUESS (medium)
        if (obj) {
            prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
            if ((int)prevRefCount == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return prevRefCount;  // src: GUESS (low)
}

// name: NiPointer_DecRef  // src: GUESS (confidence: low) (atomically decrements refcount at +8 of held object, calls vslot 1 on last ref; generic release help)
// Release refcounted object held in *a1 (atomic dec at +8; on last ref call vslot 1).
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1408e74f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e74f0_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e74f0_obj) == 0x10, "Struct_1408e74f0_obj layout");
}

namespace {
// Struct_1408e74f0_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e74f0_refHolder {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1408e74f0_refHolder) == 0x8, "Struct_1408e74f0_refHolder layout");
}

extern "C" long long sub_1408e74f0(Struct_1408e74f0_refHolder* refHolder /* src: GUESS (medium) */) {
    try {
        Struct_1408e74f0_obj* obj = (Struct_1408e74f0_obj*)refHolder->unk00;  // src: GUESS (medium)
        long long oldRefCount = 0;  // src: GUESS (high)
        if (obj) {
            // InterlockedExchangeAdd returns the count before the decrement.
            oldRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
            if ((int)oldRefCount == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return oldRefCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

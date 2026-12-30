// name: NiPointerRelease  // src: GUESS (confidence: low) (atomic decrement of refcount at +8, calls vtable slot 1 when count hits zero; generic smart-pointer )
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_14107aa10_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107aa10_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14107aa10_obj) == 0x10, "Struct_14107aa10_obj layout");
}

namespace {
// Struct_14107aa10_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107aa10_slot {
    void* referencedObject;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14107aa10_slot) == 0x8, "Struct_14107aa10_slot layout");
}

// sub_14107aa10: refcount release; if last ref (old count 1), call vfunc[1] on the object.
extern "C" __int64 sub_14107aa10(Struct_14107aa10_slot* slot /* src: GUESS (high) */) {
    Struct_14107aa10_obj* obj = (Struct_14107aa10_obj*)slot->referencedObject;  // src: GUESS (medium)
    __int64 oldCount;  // src: GUESS (high)
    try {
        if (obj) {
            oldCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
            if ((int)oldCount == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return oldCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

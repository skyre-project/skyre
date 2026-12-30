// name: NiPointer_Release  // src: GUESS (confidence: low) (nulls a slot, atomically decrements refcount at +8, calls vfunc[1] at zero)
// Lock-free refcount release: if *slot non-null, atomically decrement its count at +8; when it hits 1, invoke vfunc[1].
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1401f7950_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f7950_obj {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of NiRefObject)
};
static_assert(sizeof(Struct_1401f7950_obj) == 0xC, "Struct_1401f7950_obj layout");
}

namespace {
// Struct_1401f7950_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f7950_slot {
    void* refTarget;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f7950_slot) == 0x8, "Struct_1401f7950_slot layout");
}

extern "C" __int64 sub_1401f7950(Struct_1401f7950_slot* slot /* src: GUESS (medium) */) {
    Struct_1401f7950_obj* obj;  // src: GUESS (medium)
    __int64 result;  // src: GUESS (high)
    try {
        obj = (Struct_1401f7950_obj*)slot->refTarget;
        if (obj) {
            // Decrement the refcount at +8; the return value is the pre-decrement count.
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
            if ((int)result == 1)
                // vfunc[1] (offset 8) runs when the last reference is dropped.
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return result;
}

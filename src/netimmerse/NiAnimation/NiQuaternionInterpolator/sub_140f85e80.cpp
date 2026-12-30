// name: NiPointer_Release  // src: GUESS (confidence: medium) (reads slot, atomically decrements refcount at obj+8, deletes via vtbl[1] on last release)
// Release a refcounted smart pointer: decrement at +8, call vtbl[1] (delete) on last release.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140f85e80_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f85e80_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f85e80_obj) == 0x10, "Struct_140f85e80_obj layout");
}

namespace {
// Struct_140f85e80_smartPtrSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f85e80_smartPtrSlot {
    void* refObject;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140f85e80_smartPtrSlot) == 0x8, "Struct_140f85e80_smartPtrSlot layout");
}

extern "C" __int64 sub_140f85e80(Struct_140f85e80_smartPtrSlot* smartPtrSlot /* src: GUESS (medium) */) {
    try {
        Struct_140f85e80_obj* obj = (Struct_140f85e80_obj*)smartPtrSlot->refObject;  // src: GUESS (medium)
        __int64 result;  // src: GUESS (medium) (value returned from the decrement path)
        if (obj) {
            // Atomic decrement of the refcount stored at +8.
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
            if ((int)result == 1)
                // Last reference released: slot 1 of the vtable is the destructor/delete.
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return result;
    } catch (...) {
        throw;
    }
}

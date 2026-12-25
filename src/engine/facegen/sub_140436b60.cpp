// name: SmartPtrRelease  // src: GUESS (confidence: medium) (atomic refcount decrement, destroy via vtable slot 1 on last ref)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140436b60_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140436b60_obj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140436b60_obj) == 0x10, "Struct_140436b60_obj layout");
}

namespace {
// Struct_140436b60_ptrSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140436b60_ptrSlot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140436b60_ptrSlot) == 0x8, "Struct_140436b60_ptrSlot layout");
}

// Release a refcounted smart pointer: if last ref, call vtable slot 1 (destroy).
extern "C" unsigned int sub_140436b60(Struct_140436b60_ptrSlot* ptrSlot /* src: GUESS (medium) */) {
    try {
        Struct_140436b60_obj* obj = (Struct_140436b60_obj*)ptrSlot->unk00;  // src: GUESS (medium)
        unsigned int prevRefCount;  // src: GUESS (medium)
        if (obj) {
            // Refcount lives at +8; atomically decrement it.
            prevRefCount = _InterlockedExchangeAdd((volatile long*)&obj->unk08, -1);
            if (prevRefCount == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return prevRefCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

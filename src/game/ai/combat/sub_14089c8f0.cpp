// name: ReleaseRefPtr  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, vcall slot 1 when it reaches zero, generic smart-pointer release)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_14089c8f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089c8f0_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089c8f0_obj) == 0xC, "Struct_14089c8f0_obj layout");
}

namespace {
// Struct_14089c8f0_refPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089c8f0_refPtr {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14089c8f0_refPtr) == 0x8, "Struct_14089c8f0_refPtr layout");
}
// sub_14089c8f0: release a refcounted pointer (dec rc at +8; if last ref, vcall slot 1)
extern "C" __int64 sub_14089c8f0(Struct_14089c8f0_refPtr* refPtr /* src: GUESS (high) */) {
    Struct_14089c8f0_obj* obj = (Struct_14089c8f0_obj*)refPtr->unk00;  // src: GUESS (medium)
    __int64 prevCount;  // src: GUESS (medium)
    if (obj) {
        prevCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
        if ((int)prevCount == 1)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
    }
    return prevCount;  // src: GUESS (low)
}

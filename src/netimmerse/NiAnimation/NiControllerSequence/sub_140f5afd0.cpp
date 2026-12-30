// name: NiPointer_Release  // src: GUESS (confidence: medium) (loads pointer from slot, interlocked-decrements refcount at +8, calls destroy vfunc at count 1)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140f5afd0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5afd0_refObj {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5afd0_refObj) == 0xC, "Struct_140f5afd0_refObj layout");
}
// sub_140f5afd0: release a refcounted pointer held in *slot; if last ref, call vfunc[1] (destroy).
extern "C" __int64 sub_140f5afd0(volatile signed __int32** slot /* src: GUESS (high) */) {
    volatile Struct_140f5afd0_refObj* refObj;  // src: GUESS (high) pointer loaded from *slot, refcount at +8
    __int64 prevCount;  // src: GUESS (medium) value returned by _InterlockedExchangeAdd
    try {
        refObj = (Struct_140f5afd0_refObj*)*slot;
        if (refObj) {
            prevCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refObj->refCount, 0xFFFFFFFF);
            // Previous count of 1 means this was the last reference, so destroy the object.
            if ((int)prevCount == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)&refObj->unk00)->DeleteThis)(&refObj->unk00);
        }
    } catch (...) {
        throw;
    }
    return prevCount;  // src: GUESS (low)
}
